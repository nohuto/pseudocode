/*
 * XREFs of ?Release@CThumbnail@@UEAAKXZ @ 0x1802B5A10
 * Callers:
 *     ?Release@CThumbnail@@WBA@EAAKXZ @ 0x180126950 (-Release@CThumbnail@@WBA@EAAKXZ.c)
 *     CThumbnail_CreateInstance @ 0x1802B7600 (CThumbnail_CreateInstance.c)
 * Callees:
 *     ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1802B42F0 (--_ECThumbnail@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnail::Release(CThumbnail *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CThumbnail::`vector deleting destructor'(this, 1);
  return v1;
}
