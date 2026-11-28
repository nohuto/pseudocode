/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YAPEBGPEAUHSTRING__@@@Z @ 0x1803B27DC
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B29BC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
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
  v3 = off_1805A4650;
  while ( CompareStringOrdinal((LPCWCH)v3[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &off_1805A4670 )
      return 0LL;
  }
  return *v3;
}
