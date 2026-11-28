/*
 * XREFs of ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180387538
 * Callers:
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180384DD8 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x18038760C (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 */

__int64 __fastcall CCommandItemWidget::CreateCommand(
        HWND__ *hwndApplication,
        unsigned int uiIndex,
        const wchar_t *pszCommand,
        CCommandItemWidget **ppWidget)
{
  CCommandItemWidget *v8; // rax
  CCommandItemWidget *v9; // rbx
  int v10; // edi

  *ppWidget = 0LL;
  v8 = (CCommandItemWidget *)operator new(0x48uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8->_spszCommand._pszStringData = 0LL;
    v8->_spszCommand._cchStringData = 0LL;
    v8->_spszCommand._cchStringDataCapacity = 0LL;
    v8->_spszAccId._pszStringData = 0LL;
    v8->_spszAccId._cchStringData = 0LL;
    v8->_spszAccId._cchStringDataCapacity = 0LL;
    v8->_spfAction.ptr_ = 0LL;
    v8->_uiIndex = -1;
    v8->__vftable = (CCommandItemWidget_vtbl *)CCommandItemWidget::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = CCommandItemWidget::Initialize(v9, hwndApplication, uiIndex, pszCommand);
    if ( v10 >= 0 )
      *ppWidget = v9;
    else
      v9->Destroy(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
