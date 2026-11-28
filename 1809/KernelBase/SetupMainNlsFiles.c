/*
 * XREFs of SetupMainNlsFiles @ 0x18001CC90
 * Callers:
 *     NlsProcessInitialize @ 0x18001D0C0 (NlsProcessInitialize.c)
 * Callees:
 *     GetUnicodeFileInfo @ 0x18001CDC8 (GetUnicodeFileInfo.c)
 *     GetLocaleFileInfo @ 0x18001CE68 (GetLocaleFileInfo.c)
 */

__int64 __fastcall SetupMainNlsFiles(void *a1, __int64 a2, __int64 a3, ULONG *a4)
{
  char *v4; // rcx
  __int64 result; // rax
  __int64 v6; // r10
  __int64 v7; // r10
  unsigned int *v8; // rcx
  int *v9; // rdx
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DefaultCasingTableSize; // [rsp+38h] [rbp+10h] BYREF

  BaseAddress = a1;
  qword_180268520 = (__int64)NtCurrentPeb()->UnicodeCaseTableData;
  qword_180268528 = qword_180268520 + 4;
  qword_180268530 = qword_180268520 + 2LL * *(unsigned __int16 *)(qword_180268520 + 2) + 4;
  if ( BasepIsSecureProcess )
  {
    gSystemLocale = 1033;
    return 0LL;
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, &DefaultCasingTableSize, a4) < 0 )
    return 2LL;
  v4 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_1802684B0 = (__int64)(v4 + 4);
  qword_1802684B8 = (__int64)&v4[*((unsigned __int16 *)v4 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + *(unsigned int *)(v6 + 20));
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        v8 = (unsigned int *)((char *)BaseAddress + *(unsigned int *)(v7 + 24));
        dword_180266F00 = v8[6];
        qword_180266F08 = (__int64)v8 + v8[5];
        dword_180266F10 = v8[4];
        qword_180266F18 = (__int64)v8 + v8[3];
      }
      if ( *(_DWORD *)(v7 + 28) )
      {
        v9 = (int *)((char *)BaseAddress + *(unsigned int *)(v7 + 28));
        dword_180266F20 = *v9;
        qword_180266F28 = (__int64)(v9 + 2);
        qword_180266F30 = (__int64)&v9[6 * dword_180266F20 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
