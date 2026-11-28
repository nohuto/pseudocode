/*
 * XREFs of ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1802F0FF4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18019FBA0 (-CreateInstance@-$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V-$StandardCreator@.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F0C50 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1-g_szControlPanelNavModuleI.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1802F0B60 (--$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x1802F1504 (-Load@CControlPanelNavModuleInner@@QEAAJXZ.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax

  v4 = FrameModule_CreateImpl<CControlPanelNavModuleInner,0,0,1>(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v4 = CControlPanelNavModuleInner::Load(*a3);
    if ( v4 < 0
      || ((v5 = StrToID(L"NavPanel"), (Descendent = DirectUI::Element::FindDescendent(*a3, v5)) == 0LL)
        ? (v4 = -2147467259)
        : (v4 = DirectUI::Element::SetAccRole(Descendent, 16)),
          v4 < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v4;
}
