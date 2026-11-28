/*
 * XREFs of SetupMainNlsFiles @ 0x180011F14
 * Callers:
 *     NlsProcessInitialize @ 0x180011B7C (NlsProcessInitialize.c)
 * Callees:
 *     GetUnicodeFileInfo @ 0x180012050 (GetUnicodeFileInfo.c)
 *     GetLocaleFileInfo @ 0x1800120F4 (GetLocaleFileInfo.c)
 */

__int64 __fastcall SetupMainNlsFiles(void *a1, __int64 a2, __int64 a3, ULONG *a4)
{
  char *UnicodeCaseTableData; // rcx
  char *v5; // rcx
  __int64 result; // rax
  __int64 v7; // r10
  __int64 v8; // r10
  unsigned int *v9; // rcx
  int *v10; // rdx
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF

  BaseAddress = a1;
  UnicodeCaseTableData = (char *)NtCurrentPeb()->UnicodeCaseTableData;
  if ( UnicodeCaseTableData )
  {
    *(_QWORD *)&xmmword_18028D2A0 = UnicodeCaseTableData + 4;
    *((_QWORD *)&xmmword_18028D2A0 + 1) = &UnicodeCaseTableData[2 * *((unsigned __int16 *)UnicodeCaseTableData + 1) + 4];
  }
  else
  {
    xmmword_18028D2A0 = 0LL;
  }
  if ( BasepIsSecureProcess )
  {
    gSystemLocale = 1033;
    return 0LL;
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, 0LL, a4) < 0 )
    return 2LL;
  v5 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_18028D230 = (__int64)(v5 + 4);
  qword_18028D238 = (__int64)&v5[*((unsigned __int16 *)v5 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + *(unsigned int *)(v7 + 20));
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v8 + 24) )
      {
        v9 = (unsigned int *)((char *)BaseAddress + *(unsigned int *)(v8 + 24));
        dword_18028BCE0 = v9[6];
        qword_18028BCE8 = (__int64)v9 + v9[5];
        dword_18028BCF0 = v9[4];
        qword_18028BCF8 = (__int64)v9 + v9[3];
      }
      if ( *(_DWORD *)(v8 + 28) )
      {
        v10 = (int *)((char *)BaseAddress + *(unsigned int *)(v8 + 28));
        dword_18028BD00 = *v10;
        qword_18028BD08 = (__int64)(v10 + 2);
        qword_18028BD10 = (__int64)&v10[6 * dword_18028BD00 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
