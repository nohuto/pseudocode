/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801C820C
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D80A8 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D8344 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x1801DE1F0 (IsNonGroupableLibrary.c)
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18001A34C (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x1804ED840 (GetRootLibraryFromItemOrSearch.c)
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
