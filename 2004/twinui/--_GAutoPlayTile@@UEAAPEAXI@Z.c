/*
 * XREFs of ??_GAutoPlayTile@@UEAAPEAXI@Z @ 0x18014C3E0
 * Callers:
 *     ??_EAutoPlayTile@@WBHA@EAAPEAXI@Z @ 0x1800CBBB0 (--_EAutoPlayTile@@WBHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x18014C1C8 (--1AutoPlayTile@@UEAA@XZ.c)
 */

AutoPlayTile *__fastcall AutoPlayTile::`scalar deleting destructor'(AutoPlayTile *this, char a2)
{
  AutoPlayTile::~AutoPlayTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
