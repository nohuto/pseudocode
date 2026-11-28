/*
 * XREFs of ?CreateInnerObject@CControlPanelNavModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1802F1090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModule::CreateInnerObject(CControlPanelNavModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CControlPanelNavModuleInner,&unsigned short const near * const g_szControlPanelNavModuleInner>((void **)a2);
}
