/*
 * XREFs of ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801E81B4
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800BA670 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180108278 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1801FC5DC (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x1801FF8F8 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x18025CD04 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1805105D0 (GetKnownFolderMatchForSQM.c)
 *     GetRootLibraryFromItemOrSearch @ 0x180515B70 (GetRootLibraryFromItemOrSearch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1801E830C (-GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetScopeFromSearch(struct IShellItem *a1, struct IShellItem **a2)
{
  int ScopesFromSearch; // ebx
  struct IShellItemArray *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  ScopesFromSearch = GetScopesFromSearch(a1, &v6);
  if ( ScopesFromSearch >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, int *))v6->lpVtbl->GetCount)(v6, &v7) >= 0 && v7 == 1 )
      ScopesFromSearch = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v6->lpVtbl->GetItemAt)(
                           v6,
                           0LL,
                           a2);
    else
      ScopesFromSearch = -2147467259;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  return (unsigned int)ScopesFromSearch;
}
