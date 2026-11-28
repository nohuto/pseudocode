/*
 * XREFs of ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x18004A2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CEmptyThumbnail *__fastcall CEmptyThumbnail::`vector deleting destructor'(CEmptyThumbnail *this, char a2)
{
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
