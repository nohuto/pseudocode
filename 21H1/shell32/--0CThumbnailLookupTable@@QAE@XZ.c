/*
 * XREFs of ??0CThumbnailLookupTable@@QAE@XZ @ 0x698CE183
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnailLookupTable@@@Z @ 0x698CE116 (-CThumbnailLookupTable_CreateInstance@@YGJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@PAPAVCThumbnai.c)
 * Callees:
 *     <none>
 */

CThumbnailLookupTable *__thiscall CThumbnailLookupTable::CThumbnailLookupTable(CThumbnailLookupTable *this)
{
  CThumbnailLookupTable *result; // eax

  *((_DWORD *)this + 5) = -1;
  *(_DWORD *)this = &CThumbnailLookupTable::`vftable';
  *((_DWORD *)this + 2) = -2147467259;
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *(GUID *)((char *)this + 52) = GUID_NULL;
  return result;
}
