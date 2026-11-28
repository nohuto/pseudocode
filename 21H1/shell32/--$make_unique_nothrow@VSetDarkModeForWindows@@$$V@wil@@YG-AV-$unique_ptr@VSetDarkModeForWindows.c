/*
 * XREFs of ??$make_unique_nothrow@VSetDarkModeForWindows@@$$V@wil@@YG?AV?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@XZ @ 0x69A3A995
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall wil::make_unique_nothrow<SetDarkModeForWindows,>(_DWORD *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0x10u);
  if ( v2 )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
    v2[3] = 0;
  }
  else
  {
    v2 = 0;
  }
  *this = v2;
  return this;
}
