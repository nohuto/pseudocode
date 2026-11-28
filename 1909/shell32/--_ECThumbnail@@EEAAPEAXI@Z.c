/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1802B9C60
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1802BB360 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x1802B9AF4 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
