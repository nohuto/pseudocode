/*
 * XREFs of ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x18028B3DC
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18028CE40 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SaveTopViewSettings @ 0x18028D020 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x18028B348 (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 */

__int64 __fastcall GetViewAndTopViewKey(IUnknown *punk, struct IShellView **a2, struct TOPVIEWKEY *a3)
{
  HRESULT TopViewAwareItemFromView; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct ITopViewAwareItem *v9; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
    *a2 = 0LL;
  memset_0(a3, 0, 0x20uLL);
  TopViewAwareItemFromView = IUnknown_QueryService(
                               punk,
                               &IID_IFolderView,
                               &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                               &ppvOut);
  if ( TopViewAwareItemFromView >= 0 )
  {
    TopViewAwareItemFromView = GetTopViewAwareItemFromView((struct IFolderView *)ppvOut, &v9);
    if ( TopViewAwareItemFromView >= 0 )
    {
      TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, struct TOPVIEWKEY *))(*(_QWORD *)v9 + 24LL))(
                                   v9,
                                   a3);
      if ( TopViewAwareItemFromView >= 0 && a2 )
        TopViewAwareItemFromView = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellView **))ppvOut)(
                                     ppvOut,
                                     &GUID_000214e3_0000_0000_c000_000000000046,
                                     a2);
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)TopViewAwareItemFromView;
}
