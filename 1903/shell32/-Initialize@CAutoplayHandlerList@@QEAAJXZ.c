/*
 * XREFs of ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x180316148
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180315180 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803191A4 (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18031946C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayHandlerList::Initialize(CAutoplayHandlerList *this)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(8);
  *((_QWORD *)this + 2) = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
