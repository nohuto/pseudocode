/*
 * XREFs of ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z @ 0x180198FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x18009C2E8 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::FullScreenVisibilityChanged(FullscreenEventListener *this, int fullscreen)
{
  HRESULT updated; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->m_fullscreenUWA = fullscreen != 0;
  updated = FullscreenEventListener::UpdateFullscreenStatus(this);
  v3 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xAEu,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    updated);
  return v3;
}
