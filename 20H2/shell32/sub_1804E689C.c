/*
 * XREFs of sub_1804E689C @ 0x1804E689C
 * Callers:
 *     sub_180110E0C @ 0x180110E0C (sub_180110E0C.c)
 *     sub_1804E54E0 @ 0x1804E54E0 (sub_1804E54E0.c)
 *     sub_1804E587C @ 0x1804E587C (sub_1804E587C.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 *     sub_1804E6150 @ 0x1804E6150 (sub_1804E6150.c)
 *     sub_1804E6A20 @ 0x1804E6A20 (sub_1804E6A20.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E689C(__int64 a1, const WCHAR *a2, char **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // rax
  char *v9; // rbx
  char *v10; // rax
  unsigned __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-48h]
  SIZE_T cb; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetPersistedRegistryLocationW(a1, a2, a3, 0LL, &cb) == 234 )
  {
    v8 = (char *)CoTaskMemAlloc((unsigned int)cb);
    v9 = v8;
    if ( v8 )
    {
      if ( !(unsigned int)GetPersistedRegistryLocationW(a1, a2, v8, (unsigned int)cb, 0LL) )
      {
        v10 = v9;
        v9 = 0LL;
        *a3 = v10;
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
  }
  if ( *a3 )
    return 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = sub_180062A10(v7, v6, a2, v11, v15, a3);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 46, (int)"onecoreuap\\internal\\shell\\inc\\OobeRedirectionKeyHelper.h", v12);
  return v13;
}
