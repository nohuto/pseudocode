/*
 * XREFs of sub_180405250 @ 0x180405250
 * Callers:
 *     sub_180402F00 @ 0x180402F00 (sub_180402F00.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180405250(__int64 a1, int a2)
{
  int v2; // ebx
  LPITEMIDLIST *v3; // rdi
  const WCHAR *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int64 v10; // [rsp+28h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  _DWORD v14[148]; // [rsp+58h] [rbp-B0h] BYREF

  v2 = 0;
  v3 = (LPITEMIDLIST *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    pszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v4 = *(const WCHAR **)(a1 + 16);
    if ( a2 == 1 )
    {
      sub_1800B14A0((__int64)&pszPath);
      v7 = -1LL;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v7;
      while ( v4[v7] );
      v2 = sub_180062A10(v6, v5, v4, v7, v10, (char **)&pszPath);
      if ( v2 < 0 )
        goto LABEL_8;
      v4 = pszPath;
      PathRemoveFileSpecW(pszPath);
    }
    memset(&v14[1], 0, 0x24CuLL);
    v14[0] = 16;
    v2 = sub_1800BABF0(v4, (__int64)v14, v8, v3);
LABEL_8:
    sub_1800B14A0((__int64)&pszPath);
  }
  return (unsigned int)v2;
}
