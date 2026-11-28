/*
 * XREFs of ??0CItemThumbnail@@QAE@XZ @ 0x698CE2DF
 * Callers:
 *     ?CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z @ 0x698CE252 (-CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CItemThumbnail *__thiscall CItemThumbnail::CItemThumbnail(CItemThumbnail *this)
{
  CItemThumbnail *result; // eax

  *(_DWORD *)this = &CItemThumbnail::`vftable';
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 5) = 7;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 12) = 0;
  result = this;
  *((_DWORD *)this + 7) = 7;
  *((_DWORD *)this + 8) = 9;
  return result;
}
