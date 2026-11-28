/*
 * XREFs of ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x18009C2E8 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::OnRudeWindowStateChange(
        FullscreenEventListener *this,
        RudeWindowStateChangeFlags __formal,
        HWND__ *a3)
{
  HRESULT updated; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  updated = FullscreenEventListener::UpdateFullscreenStatus((FullscreenEventListener *)((char *)this - 8));
  v4 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xA5u,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    updated);
  return v4;
}
