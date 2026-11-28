/*
 * XREFs of ?Release@CThumbnail@@UEAAKXZ @ 0x18025E350
 * Callers:
 *     ?Release@CThumbnail@@WBA@EAAKXZ @ 0x1800F0590 (-Release@CThumbnail@@WBA@EAAKXZ.c)
 *     CThumbnail_CreateInstance @ 0x18025FDD0 (CThumbnail_CreateInstance.c)
 * Callees:
 *     ??_ECThumbnail@@EEAAPEAXI@Z @ 0x18025CD30 (--_ECThumbnail@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnail::Release(CThumbnail *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CThumbnail::`vector deleting destructor'(this, 1);
  return v1;
}
