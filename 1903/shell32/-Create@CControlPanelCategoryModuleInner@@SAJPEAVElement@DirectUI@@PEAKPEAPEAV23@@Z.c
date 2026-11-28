/*
 * XREFs of ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F6660
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F65B0 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1-g_szControlPanelCateg.c)
 *     ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801A1850 (-CreateInstance@-$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V-$StandardCre.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1800F66E4 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800F68E4 (--$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectU.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  signed int Error; // ebx
  CControlPanelCategoryModuleInner *v5; // rsi
  __int64 v6; // rax

  Error = FrameModule_CreateImpl<CControlPanelCategoryModuleInner,0,0,1>(a1, a2);
  if ( Error >= 0 )
  {
    v5 = *a3;
    Error = CControlPanelCategoryModuleInner::Load(*a3);
    if ( Error >= 0 )
    {
      v6 = SHCreateWorkerWindowW(CControlPanelCategoryModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v5);
      *((_QWORD *)v5 + 49) = v6;
      if ( v6 )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    DirectUI::Element::Destroy(*a3, 0);
    *a3 = 0LL;
  }
  return (unsigned int)Error;
}
