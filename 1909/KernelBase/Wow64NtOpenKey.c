/*
 * XREFs of Wow64NtOpenKey @ 0x18000D9C0
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18000CD60 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x18000CFE4 (BaseRegOpenClassKeyRoot.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18000D58C (LocalBaseRegDeleteKeyEx.c)
 *     OpenCombinedClassesRoot @ 0x18000D824 (OpenCombinedClassesRoot.c)
 *     LocalOpenUsers @ 0x18000D960 (LocalOpenUsers.c)
 *     LocalBaseRegGetKeySecurity @ 0x18000E1F0 (LocalBaseRegGetKeySecurity.c)
 *     ClassKeyCountSubKeys @ 0x18000E408 (ClassKeyCountSubKeys.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x1800314C0 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalBaseRegOpenKey @ 0x180032EB0 (LocalBaseRegOpenKey.c)
 *     LocalOpenCurrentConfig @ 0x18008A1D0 (LocalOpenCurrentConfig.c)
 *     BaseRegMapClassOnAccessDenied @ 0x180101F10 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x180033360 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtOpenKey(HANDLE *a1, ACCESS_MASK a2, _OWORD *a3, ULONG a4, HANDLE TransactionHandle)
{
  __int128 v6; // xmm1
  __int64 result; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  NTSTATUS v12; // edi
  int KeySetInformation; // [rsp+38h] [rbp-11h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  PVOID P; // [rsp+48h] [rbp-1h] BYREF
  char v16; // [rsp+50h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  char v18; // [rsp+B8h] [rbp+6Fh] BYREF

  v6 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v6;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v16,
             (__int64)&v18,
             (__int64)&P);
  if ( (int)result >= 0 )
  {
    if ( TransactionHandle )
      v10 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, a4, TransactionHandle);
    else
      v10 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, a4);
    v11 = v10;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v11 >= 0 )
    {
      if ( v18 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v12 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v12 < 0 )
          {
            NtClose(KeyHandle);
            return (unsigned int)v12;
          }
        }
      }
      *a1 = KeyHandle;
    }
    return (unsigned int)v11;
  }
  return result;
}
