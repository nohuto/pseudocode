/*
 * XREFs of ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x1803348E0
 * Callers:
 *     ?Release@CHomeGroupUserImage@@W7EAAKXZ @ 0x18011E610 (-Release@CHomeGroupUserImage@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBA@EAAKXZ @ 0x18011E620 (-Release@CHomeGroupUserImage@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBI@EAAKXZ @ 0x18011E630 (-Release@CHomeGroupUserImage@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WCA@EAAKXZ @ 0x18011E640 (-Release@CHomeGroupUserImage@@WCA@EAAKXZ.c)
 *     ?CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z @ 0x180332E7C (-CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCHomeGroupUserImage@@AEAAPEAXI@Z @ 0x180332B88 (--_GCHomeGroupUserImage@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::Release(CHomeGroupUserImage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CHomeGroupUserImage::`scalar deleting destructor'(this);
  return v1;
}
