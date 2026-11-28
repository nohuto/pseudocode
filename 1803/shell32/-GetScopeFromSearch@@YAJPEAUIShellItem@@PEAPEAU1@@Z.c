/*
 * XREFs of ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18017E84C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180079C28 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800B1870 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x180191B2C (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x18019504C (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1801E77E8 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1804732DC (GetKnownFolderMatchForSQM.c)
 *     GetRootLibraryFromItemOrSearch @ 0x1804780EC (GetRootLibraryFromItemOrSearch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x18017E988 (-GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 */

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
