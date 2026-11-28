/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1802B42F0
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1802B5A10 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x1802B4194 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
