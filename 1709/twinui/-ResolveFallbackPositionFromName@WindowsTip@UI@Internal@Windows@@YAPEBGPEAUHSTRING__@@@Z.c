/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YAPEBGPEAUHSTRING__@@@Z @ 0x1803FBAE8
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(
        HSTRING fallbackOptionFromCreative)
{
  const wchar_t *StringRawBuffer; // rdi
  const Windows::Internal::UI::WindowsTip::WindowsTipBubbleFallbackMapping *v2; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer(fallbackOptionFromCreative, 0LL);
  v2 = Windows::Internal::UI::WindowsTip::c_windowsTipBubbleFallbackMap;
  while ( CompareStringOrdinal(v2->name, -1, StringRawBuffer, -1, 1) != 2 )
  {
    if ( ++v2 == (const Windows::Internal::UI::WindowsTip::WindowsTipBubbleFallbackMapping *)g_rgCustomProperties )
      return 0LL;
  }
  return v2->fallbackLocationOnTaskbar;
}
