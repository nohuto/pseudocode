/*
 * XREFs of ?IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z @ 0x18001491C
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068B6C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

bool __fastcall IsDirectoryBackground(HKEY KeyHandle)
{
  SIZE_T v2; // rdi
  wchar_t *v3; // rax
  wchar_t *v4; // rbx
  wchar_t *i; // r8
  bool v6; // di
  ULONG Length; // [rsp+30h] [rbp-18h] BYREF

  if ( NtQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length) == -1073741789 )
  {
    v2 = Length + 2LL;
    v3 = (wchar_t *)LocalAlloc(0, v2);
    v4 = v3;
    if ( v3 )
    {
      for ( i = (wchar_t *)((char *)v3 + v2); v3 != i; v3 = (wchar_t *)((char *)v3 + 1) )
      {
        if ( v3 )
          *(_BYTE *)v3 = 0;
      }
      if ( NtQueryKey(KeyHandle, KeyNameInformation, v4, Length, &Length) >= 0 )
      {
        v4[((unsigned __int64)*(unsigned int *)v4 >> 1) + 2] = 0;
        v6 = wcsstr(v4 + 2, L"Directory\\Background") != 0LL;
        LocalFree(v4);
        return v6;
      }
      LocalFree(v4);
    }
  }
  return 0;
}
