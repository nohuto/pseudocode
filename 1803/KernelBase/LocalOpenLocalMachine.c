/*
 * XREFs of LocalOpenLocalMachine @ 0x180032370
 * Callers:
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x180031860 (ConstructKernelKeyPath.c)
 */

ULONG __fastcall LocalOpenLocalMachine(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v5; // ebx
  NTSTATUS v6; // edi
  int KeySetInformation; // [rsp+38h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-31h] BYREF
  PVOID P; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-21h]
  __int64 v12; // [rsp+58h] [rbp-19h]
  __int128 v13; // [rsp+60h] [rbp-11h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v15[24]; // [rsp+B0h] [rbp+3Fh] BYREF
  bool v16; // [rsp+F0h] [rbp+7Fh] BYREF

  v12 = 0LL;
  *(_QWORD *)&v13 = L"\"\"";
  LODWORD(v11) = 48;
  DWORD2(v13) = 64;
  *(_OWORD *)&ObjectAttributes.Length = v11;
  *(_OWORD *)&ObjectAttributes.ObjectName = v13;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ConstructKernelKeyPath(
         a2,
         (__int64)&ObjectAttributes,
         &KeySetInformation,
         (__int64)v15,
         &v16,
         (_UNICODE_STRING **)&P);
  if ( v5 >= 0 )
  {
    v6 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, 0);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v6 >= 0 )
    {
      if ( v16 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v5 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v5 < 0 )
          {
            NtClose(KeyHandle);
            return RtlNtStatusToDosError(v5);
          }
        }
      }
      *a3 = KeyHandle;
    }
    v5 = v6;
  }
  return RtlNtStatusToDosError(v5);
}
