/*
 * XREFs of ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1803B28B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1803B3000 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803B556C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 */

__int64 __fastcall BackTracker::AppLayoutChanged(
        BackTracker *this,
        IImmersiveMonitor *__formal,
        IAppLayoutOperation *operation)
{
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModePositioner> tabletModePositioner; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this->m_activity.m_activityData.m_failure.m_failureInfo.returnAddress) != 1 )
  {
    tabletModePositioner.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tabletModePositioner);
    v6 = TabletModePositionerHelpers::GetTabletModePositioner(
           (IUnknown *)this->m_activity.m_activityData.m_failure.m_failureInfo.pszFile,
           &tabletModePositioner.ptr_);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = BackStack::HandleLayoutChanged((BackStack *)&this->_spunkSite, operation, tabletModePositioner.ptr_);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 421;
    }
    else
    {
      v7 = 418;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v6);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tabletModePositioner);
    return v5;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x19Fu,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    -2147019873);
  return v5;
}
