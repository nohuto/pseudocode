/*
 * XREFs of sub_180347690 @ 0x180347690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180347690(__int64 a1, char **a2)
{
  __int64 v3; // rsi
  const WCHAR *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(const WCHAR **)(a1 + 24);
  if ( v3 )
  {
    hMem = 0LL;
    sub_180062D98(&hMem, 0LL);
    v7 = sub_18001BEA0((__int64)hInstance, 17430LL, (__int64)&hMem, v4);
    if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)hMem + v8) );
      v7 = sub_180062A10(v6, v5, (const WCHAR *)hMem, v8, v3, a2);
    }
    if ( hMem )
      LocalFree(hMem);
  }
  else
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v4[v9] );
    return (unsigned int)sub_180062A10(a1, (__int64)a2, v4, v9, v11, a2);
  }
  return (unsigned int)v7;
}
