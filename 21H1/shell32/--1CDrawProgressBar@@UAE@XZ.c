/*
 * XREFs of ??1CDrawProgressBar@@UAE@XZ @ 0x69B0CCAC
 * Callers:
 *     ??_GCDrawProgressBar@@UAEPAXI@Z @ 0x69B0CF60 (--_GCDrawProgressBar@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDrawProgressBar::~CDrawProgressBar(PROPVARIANT *this)
{
  bool v2; // zf

  this[2].decVal.Hi32 += 1000;
  *(_DWORD *)&this->vt = &CDrawProgressBar::`vftable';
  PropVariantClear(this + 4);
  this[2].decVal.Hi32 += 1000;
  v2 = this[2].lVal == 0;
  *(_DWORD *)&this->vt = &CDrawProgressBase::`vftable';
  if ( !v2 )
    CloseThemeData(this[2].puuid);
}
