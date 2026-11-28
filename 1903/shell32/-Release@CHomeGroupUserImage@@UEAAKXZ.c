/*
 * XREFs of ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x1803350E0
 * Callers:
 *     ?Release@CHomeGroupUserImage@@W7EAAKXZ @ 0x18011F1F0 (-Release@CHomeGroupUserImage@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBA@EAAKXZ @ 0x18011F200 (-Release@CHomeGroupUserImage@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBI@EAAKXZ @ 0x18011F210 (-Release@CHomeGroupUserImage@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WCA@EAAKXZ @ 0x18011F220 (-Release@CHomeGroupUserImage@@WCA@EAAKXZ.c)
 *     ?CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z @ 0x18033367C (-CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCHomeGroupUserImage@@AEAAPEAXI@Z @ 0x180333388 (--_GCHomeGroupUserImage@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::Release(CHomeGroupUserImage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CHomeGroupUserImage::`scalar deleting destructor'(this);
  return v1;
}
