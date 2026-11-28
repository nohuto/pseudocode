/*
 * XREFs of ?CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18006E5B0
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18006B540 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModule::CreateInnerObject(CCommandModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CCommandModuleInner,&unsigned short const near * const g_szFolderBandModuleInner>((void **)a2);
}
