/*
 * XREFs of ?ApplyChanges@CActiveDesktop@@UEAAJK@Z @ 0x18049B0F0
 * Callers:
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x18049B660 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CActiveDesktop::ApplyChanges(CActiveDesktop *this, char a2)
{
  if ( (a2 & 8) != 0 )
  {
    *((_DWORD *)this + 277) = 1;
    *((_DWORD *)this + 278) = 1;
    *((_DWORD *)this + 279) = 1;
  }
  return CActiveDesktop::_SaveSettings(this, a2);
}
