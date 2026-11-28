/*
 * XREFs of ?CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18006E590
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18006B540 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModule::CreateInnerObject(CInfoBarHostModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CInfoBarHostModuleInner,&unsigned short const near * const g_szInfoBarHostModuleInner>((void **)a2);
}
