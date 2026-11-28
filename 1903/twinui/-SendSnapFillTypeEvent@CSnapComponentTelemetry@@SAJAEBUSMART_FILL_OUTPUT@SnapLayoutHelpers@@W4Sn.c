/*
 * XREFs of ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x1803B9480
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803B8D70 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803BD6D0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x1803B7B40 (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 */

__int64 __fastcall CSnapComponentTelemetry::SendSnapFillTypeEvent(
        const SnapLayoutHelpers::SMART_FILL_OUTPUT *pSmartFillOutput,
        SnapRegion snapRegion,
        ISnappedWindow *pSnapTarget)
{
  IApplicationView *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  SnapComponentTelemetry::SnapFillType v8; // eax
  HWND__ *v10; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *pszStringData; // [rsp+48h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  SnapRegion v14; // [rsp+98h] [rbp+28h] BYREF
  SnapComponentTelemetry::SnapFillType v15; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+A8h] [rbp+38h] BYREF

  v14 = snapRegion;
  pSnapTarget->GetAppView(pSnapTarget, &spAppView);
  memset(&spszAppUserModelId, 0, sizeof(spszAppUserModelId));
  ptr = spAppView.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
  spszAppUserModelId._cchStringData = -1LL;
  spszAppUserModelId._cchStringDataCapacity = -1LL;
  v6 = ptr->GetAppUserModelId(ptr, &spszAppUserModelId._pszStringData);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( pSmartFillOutput->rcSnapRect.left != pSmartFillOutput->rcDefaultSnapRect.left
      || pSmartFillOutput->rcSnapRect.top != pSmartFillOutput->rcDefaultSnapRect.top
      || pSmartFillOutput->rcSnapRect.right != pSmartFillOutput->rcDefaultSnapRect.right
      || (v8 = SuppressExceptions, pSmartFillOutput->rcSnapRect.bottom != pSmartFillOutput->rcDefaultSnapRect.bottom) )
    {
      v8 = ForceExceptions;
    }
    v15 = v8;
    v10 = pSnapTarget->GetWindow(pSnapTarget);
    pszStringData = spszAppUserModelId._pszStringData;
    CSnapComponentTelemetry::SnapFillType<enum SnapRegion &,unsigned short const *,HWND__ *,enum SnapComponentTelemetry::SnapFillType,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::Edge const &,enum SnapLayoutHelpers::Edge const &>(
      &v14,
      (const wchar_t **)&pszStringData,
      &v10,
      &v15,
      &pSmartFillOutput->fillRuleHorizontal,
      &pSmartFillOutput->fillRuleVertical,
      &pSmartFillOutput->fillEdgeHorizontal,
      &pSmartFillOutput->fillEdgeVertical);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xCDu, "shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h", v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
  return v7;
}
