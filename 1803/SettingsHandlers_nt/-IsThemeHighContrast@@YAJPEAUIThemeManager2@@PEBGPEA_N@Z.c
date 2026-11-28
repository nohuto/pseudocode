/*
 * XREFs of ?IsThemeHighContrast@@YAJPEAUIThemeManager2@@PEBGPEA_N@Z @ 0x1802203CC
 * Callers:
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18021F8D0 (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsThemeHighContrast(struct IThemeManager2 *a1, const WCHAR *a2, bool *a3)
{
  unsigned int v6; // ebx
  int v8; // ebx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString2[3]; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+70h] [rbp+20h] BYREF
  int v12; // [rsp+88h] [rbp+38h] BYREF

  lpString2[1] = (LPCWCH)-2LL;
  v11 = 0;
  if ( (*(int (__fastcall **)(struct IThemeManager2 *, int *))(*(_QWORD *)a1 + 64LL))(a1, &v11) < 0 )
    return 2147500037LL;
  v6 = 0;
  if ( v11 <= 0 )
    return 2147500037LL;
  while ( 1 )
  {
    v9 = 0LL;
    if ( (*(int (__fastcall **)(struct IThemeManager2 *, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, v6, &v9) >= 0 )
      break;
LABEL_7:
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( (int)++v6 >= v11 )
      return 2147500037LL;
  }
  lpString2[0] = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v9 + 248LL))(v9, 0xFFFFFFFFLL, lpString2) < 0
    || CompareStringOrdinal(a2, -1, lpString2[0], -1, 1) != 2 )
  {
    SysFreeString((BSTR)lpString2[0]);
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 424LL))(v9, &v12);
  if ( v8 >= 0 )
    *a3 = v12 > 0;
  SysFreeString((BSTR)lpString2[0]);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v8;
}
