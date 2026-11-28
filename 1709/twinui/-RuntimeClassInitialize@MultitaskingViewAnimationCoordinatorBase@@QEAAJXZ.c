/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ @ 0x180307E08
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x1803065F0 (-RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@.c)
 *     ?RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x18030887C (-RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180069874 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVCVirtualDesktopItemElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@AEAPEAVCVirtualDesktopItemElement@@@Z @ 0x180302B94 (--$MakeAndInitialize@V-$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVC.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::RuntimeClassInitialize(
        MultitaskingViewAnimationCoordinatorBase *this,
        __int64 a2,
        __int64 a3,
        wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  bool v7; // al
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  MultitaskingViewAnimationCoordinatorBase *fTabletModePublished; // [rsp+38h] [rbp+10h] BYREF
  _TABLETMODESTATE tabletModeState; // [rsp+40h] [rbp+18h] BYREF

  v5 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(
         (const _WNF_STATE_NAME *)this,
         (bool *)&fTabletModePublished,
         &tabletModeState,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !(_BYTE)fTabletModePublished || (v7 = 1, tabletModeState != TABLETMODESTATE_TABLETMODE) )
      v7 = 0;
    this->m_isTabletMode = v7;
    fTabletModePublished = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_weakRef);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CVirtualDesktopItemElement>,WeakReference::CWeakReference<CVirtualDesktopItemElement>,CVirtualDesktopItemElement * &>(
           (WeakReference::CWeakReference<CScrollButtonContainer> **)&this->m_weakRef,
           (CScrollButtonContainer **)&fTabletModePublished);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x31u,
        "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
        v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x139u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
        v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x137u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      v5);
  }
  return v6;
}
