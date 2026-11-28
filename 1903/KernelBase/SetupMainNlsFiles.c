/*
 * XREFs of SetupMainNlsFiles @ 0x1800189C0
 * Callers:
 *     NlsProcessInitialize @ 0x18001519C (NlsProcessInitialize.c)
 * Callees:
 *     GetUnicodeFileInfo @ 0x180018AF4 (GetUnicodeFileInfo.c)
 *     GetLocaleFileInfo @ 0x180018B94 (GetLocaleFileInfo.c)
 */

__int64 __fastcall SetupMainNlsFiles(void *a1, __int64 a2, __int64 a3, ULONG *a4)
{
  unsigned __int16 *UnicodeCaseTableData; // rcx
  char *v5; // rcx
  __int64 result; // rax
  __int64 v7; // r10
  __int64 v8; // r10
  unsigned int *v9; // rcx
  int *v10; // rdx
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DefaultCasingTableSize; // [rsp+38h] [rbp+10h] BYREF

  BaseAddress = a1;
  UnicodeCaseTableData = (unsigned __int16 *)NtCurrentPeb()->UnicodeCaseTableData;
  qword_18026D2A0 = (__int64)(UnicodeCaseTableData + 2);
  qword_18026D2A8 = (__int64)&UnicodeCaseTableData[UnicodeCaseTableData[1] + 2];
  if ( BasepIsSecureProcess )
  {
    gSystemLocale = 1033;
    return 0LL;
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, &DefaultCasingTableSize, a4) < 0 )
    return 2LL;
  v5 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_18026D230 = (__int64)(v5 + 4);
  qword_18026D238 = (__int64)&v5[*((unsigned __int16 *)v5 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + *(unsigned int *)(v7 + 20));
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v8 + 24) )
      {
        v9 = (unsigned int *)((char *)BaseAddress + *(unsigned int *)(v8 + 24));
        dword_18026BC80 = v9[6];
        qword_18026BC88 = (__int64)v9 + v9[5];
        dword_18026BC90 = v9[4];
        qword_18026BC98 = (__int64)v9 + v9[3];
      }
      if ( *(_DWORD *)(v8 + 28) )
      {
        v10 = (int *)((char *)BaseAddress + *(unsigned int *)(v8 + 28));
        dword_18026BCA0 = *v10;
        qword_18026BCA8 = (__int64)(v10 + 2);
        qword_18026BCB0 = (__int64)&v10[6 * dword_18026BCA0 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
