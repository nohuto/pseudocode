/*
 * XREFs of sub_1804EA4EC @ 0x1804EA4EC
 * Callers:
 *     sub_1804E8B00 @ 0x1804E8B00 (sub_1804E8B00.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804EA4EC(__int64 a1, _QWORD *a2, const WCHAR *a3, _WORD *a4, int a5)
{
  unsigned int v9; // r14d
  const WCHAR *v10; // r13
  __int64 **v11; // rsi
  signed int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v16; // rbx
  _WORD v18[264]; // [rsp+20h] [rbp-258h] BYREF

  v9 = -2147467259;
  v10 = &pszStart;
  v11 = &off_1805DA600;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v10 = a3;
  v12 = 0;
  while ( 1 )
  {
    v13 = **v11 - *a2;
    if ( !v13 )
      v13 = (*v11)[1] - a2[1];
    if ( !v13 )
    {
      v14 = v12;
      if ( !StrCmpIW(v10, (PCWSTR)&unk_1805DA608 + 32 * (__int64)v12) )
        break;
    }
    ++v12;
    v11 += 8;
    if ( (unsigned int)v12 >= 5 )
      return v9;
  }
  if ( !a4 || !*a4 )
  {
    v16 = (__int64)v12 << 6;
    if ( !(unsigned int)SHExpandEnvironmentStringsW((&off_1805DA600)[8 * v14 + 6], v18, 260LL) )
      sub_180055790(v18, 260LL, *(__int64 *)((char *)&off_1805DA600 + v16 + 48));
    a5 = *(_DWORD *)((char *)&off_1805DA600 + v16 + 56);
    a4 = v18;
  }
  sub_180055790((_WORD *)(1048 * v14 + a1 + 580), 260LL, (__int64)a4);
  v9 = 0;
  *(_DWORD *)(1048 * v14 + a1 + 1100) = a5;
  return v9;
}
