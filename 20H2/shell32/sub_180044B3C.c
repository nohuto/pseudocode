/*
 * XREFs of sub_180044B3C @ 0x180044B3C
 * Callers:
 *     sub_1800449E8 @ 0x1800449E8 (sub_1800449E8.c)
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     sub_1801DD1B0 @ 0x1801DD1B0 (sub_1801DD1B0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800407A4 @ 0x1800407A4 (sub_1800407A4.c)
 *     sub_180044D38 @ 0x180044D38 (sub_180044D38.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     sub_1800BB8B8 @ 0x1800BB8B8 (sub_1800BB8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DC1C8 @ 0x1801DC1C8 (sub_1801DC1C8.c)
 *     sub_1801DD53C @ 0x1801DD53C (sub_1801DD53C.c)
 *     sub_1801DFAD4 @ 0x1801DFAD4 (sub_1801DFAD4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall sub_180044B3C(__int64 a1, __int64 *a2, int a3)
{
  const WCHAR **v6; // r12
  const WCHAR *v7; // rdi
  UINT nScheme; // r15d
  LPWSTR ExtensionW; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  bool v16; // zf
  __int64 v17; // rsi
  WCHAR *v18; // rbx
  WCHAR *v19; // rdx
  HANDLE CurrentProcess; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  PARSEDURLW ppu; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[624]; // [rsp+70h] [rbp-90h] BYREF

  v23 = 0LL;
  *a2 = 0LL;
  v6 = (const WCHAR **)(a1 + 248);
  v7 = &pszStart;
  if ( *(_QWORD *)(a1 + 248) )
    v7 = *v6;
  if ( v7 && (ppu.cbSize = 40, ParseURLW(v7, &ppu) >= 0) )
    nScheme = ppu.nScheme;
  else
    nScheme = -1;
  if ( !a3 && !*(_DWORD *)(a1 + 192) && !*(_DWORD *)(a1 + 188) && !PathIsRootW(v7) && (unsigned int)sub_1800BB8B8(v7) )
  {
    ExtensionW = PathFindExtensionW(v7);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v7[v11] );
    if ( v7[v11 - 1] != 92 || (v16 = !PathIsRelativeW(v7), v12 = 1, !v16) )
      v12 = 0;
    if ( *ExtensionW || v12 )
    {
      if ( (int)GetFindDataForPath(v7, 1LL, v25) >= 0 )
      {
        sub_18001DEC0(&v23);
        sub_1800AD5F8(0LL, v25, &v23);
      }
    }
    else
    {
      do
        ++v10;
      while ( v7[v10] );
      v17 = v10 + 5;
      sub_18004D410(&pv, 0LL, v17);
      v18 = (WCHAR *)pv;
      if ( pv )
      {
        sub_180055790(pv, v17, v7);
        if ( (unsigned int)sub_1801DD53C(v18) )
        {
          v19 = v18;
          v18 = 0LL;
          pv = 0LL;
          sub_180058D2C(v6, v19);
          sub_18001DEC0(&v23);
          sub_1800AD5F8(0LL, v25, &v23);
        }
      }
      if ( v18 )
        CoTaskMemFree(v18);
    }
  }
  sub_18001DEC0(a2);
  sub_180044D38(v23, &off_18058B4C0, 3LL, a2, 1, a2);
  if ( nScheme == 2 || nScheme == 11 )
  {
    LODWORD(pv) = 0;
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, &pv) >= 0 && (_DWORD)pv )
      sub_1801DC1C8(*a2);
    else
      sub_1801DFAD4(&unk_1806D8AC8, 0LL);
  }
  if ( *a2 && (int)sub_1800407A4((IBindCtx *)*a2, v13, v14, (LPBC *)&pv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  sub_18001DEC0(&v23);
  return a2;
}
