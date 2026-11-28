/*
 * XREFs of OpenCombinedClassesRoot @ 0x18000D824
 * Callers:
 *     OpenClassesRootInternal @ 0x18000D6F0 (OpenClassesRootInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18000D9C0 (Wow64NtOpenKey.c)
 */

NTSTATUS __fastcall OpenCombinedClassesRoot(unsigned int a1, _QWORD *a2)
{
  NTSTATUS result; // eax
  int v5; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+58h] [rbp-28h]
  _UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+68h] [rbp-18h]
  __int128 v12; // [rsp+70h] [rbp-10h]

  result = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( result >= 0 )
  {
    DestinationString.MaximumLength = KeyPath.MaximumLength + 18;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       0,
                                       (unsigned __int16)(KeyPath.MaximumLength + 18));
    if ( DestinationString.Buffer )
    {
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      v9 = 0LL;
      p_DestinationString = &DestinationString;
      v8 = 48;
      v11 = 64;
      v12 = 0LL;
      v5 = Wow64NtOpenKey(a2, a1, &v8);
      RtlFreeUnicodeString(&DestinationString);
      RtlFreeUnicodeString(&KeyPath);
      if ( v5 >= 0 )
        *a2 |= 2uLL;
      return v5;
    }
    else
    {
      RtlFreeUnicodeString(&KeyPath);
      return -1073741670;
    }
  }
  return result;
}
