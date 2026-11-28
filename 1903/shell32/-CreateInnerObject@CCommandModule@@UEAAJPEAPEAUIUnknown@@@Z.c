/*
 * XREFs of ?CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800CB740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModule::CreateInnerObject(CCommandModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CCommandModuleInner,&unsigned short const near * const g_szFolderBandModuleInner>((void **)a2);
}
