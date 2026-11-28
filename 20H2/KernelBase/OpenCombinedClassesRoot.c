/*
 * XREFs of OpenCombinedClassesRoot @ 0x18006FF04
 * Callers:
 *     OpenClassesRootInternal @ 0x18006FDD0 (OpenClassesRootInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x180033EF0 (Wow64NtOpenKey.c)
 */

NTSTATUS __fastcall OpenCombinedClassesRoot(ACCESS_MASK a1, HANDLE *a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v7; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+40h] [rbp-40h] BYREF
  __int128 v10; // [rsp+50h] [rbp-30h] BYREF
  _UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]
  __int128 v13; // [rsp+70h] [rbp-10h]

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
      *((_QWORD *)&v10 + 1) = 0LL;
      p_DestinationString = &DestinationString;
      LODWORD(v10) = 48;
      v12 = 64;
      v13 = 0LL;
      v7 = Wow64NtOpenKey(a2, a1, &v10, 0, (HANDLE)(a3 & -(__int64)(a3 != 0)));
      RtlFreeUnicodeString(&DestinationString);
      RtlFreeUnicodeString(&KeyPath);
      if ( v7 >= 0 )
        *a2 = (HANDLE)((unsigned __int64)*a2 | 2);
      return v7;
    }
    else
    {
      RtlFreeUnicodeString(&KeyPath);
      return -1073741670;
    }
  }
  return result;
}
