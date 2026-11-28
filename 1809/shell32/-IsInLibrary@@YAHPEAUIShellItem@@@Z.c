/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801C5854
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D4D34 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D4FD0 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x1801DB088 (IsNonGroupableLibrary.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x180011BE4 (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x1804ECD60 (GetRootLibraryFromItemOrSearch.c)
 */

_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware(a1) )
    v1 = (int)GetRootLibraryFromItemOrSearch(a1) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v4);
  return v1;
}
