/*
 * XREFs of SetupMainNlsFiles @ 0x180009218
 * Callers:
 *     NlsProcessInitialize @ 0x180009604 (NlsProcessInitialize.c)
 * Callees:
 *     GetUnicodeFileInfo @ 0x180009344 (GetUnicodeFileInfo.c)
 *     GetLocaleFileInfo @ 0x1800093E0 (GetLocaleFileInfo.c)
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
  qword_18023F5C0 = (__int64)NtCurrentPeb()->UnicodeCaseTableData;
  qword_18023F5C8 = qword_18023F5C0 + 4;
  qword_18023F5D0 = qword_18023F5C0 + 2LL * *(unsigned __int16 *)(qword_18023F5C0 + 2) + 4;
  if ( BasepIsSecureProcess )
  {
    gSystemLocale = 1033;
    return 0LL;
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, &DefaultCasingTableSize, a4) < 0 )
    return 2LL;
  v4 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_18023F550 = (__int64)(v4 + 4);
  qword_18023F558 = (__int64)&v4[*((unsigned __int16 *)v4 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + *(unsigned int *)(v6 + 20));
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        v8 = (unsigned int *)((char *)BaseAddress + *(unsigned int *)(v7 + 24));
        dword_18023DEA0 = v8[6];
        qword_18023DEA8 = (__int64)v8 + v8[5];
        dword_18023DEB0 = v8[4];
        qword_18023DEB8 = (__int64)v8 + v8[3];
      }
      if ( *(_DWORD *)(v7 + 28) )
      {
        v9 = (int *)((char *)BaseAddress + *(unsigned int *)(v7 + 28));
        dword_18023DEC0 = *v9;
        qword_18023DEC8 = (__int64)(v9 + 2);
        qword_18023DED0 = (__int64)&v9[6 * dword_18023DEC0 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
