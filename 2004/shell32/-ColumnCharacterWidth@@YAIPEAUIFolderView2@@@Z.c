/*
 * XREFs of ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x1802BAAB0
 * Callers:
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1802BA2B8 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802BB9C4 (-SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802BC410 (-ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ColumnCharacterWidth(IUnknown *a1)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_ViewSettings,
         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 176LL))(ppvOut, &v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
