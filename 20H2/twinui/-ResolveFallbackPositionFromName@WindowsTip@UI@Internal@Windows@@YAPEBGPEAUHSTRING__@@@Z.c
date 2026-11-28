/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YAPEBGPEAUHSTRING__@@@Z @ 0x18039F3F8
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18039F5E4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(
        Windows::Internal::UI::WindowsTip *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rdi
  wchar_t **v3; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this, 0LL);
  v3 = off_180595740;
  while ( CompareStringOrdinal((LPCWCH)v3[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &off_180595760 )
      return 0LL;
  }
  return *v3;
}
