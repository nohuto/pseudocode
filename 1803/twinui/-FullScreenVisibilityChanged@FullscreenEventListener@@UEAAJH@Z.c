/*
 * XREFs of ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z @ 0x180127140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x18004871C (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::FullScreenVisibilityChanged(FullscreenEventListener *this, int a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 344) = a2 != 0;
  updated = FullscreenEventListener::UpdateFullscreenStatus(this);
  v3 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    189LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
