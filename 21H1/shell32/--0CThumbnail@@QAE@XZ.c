/*
 * XREFs of ??0CThumbnail@@QAE@XZ @ 0x69B0A390
 * Callers:
 *     _CThumbnail_CreateInstance@12 @ 0x69B0C670 (_CThumbnail_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CThumbnail *__thiscall CThumbnail::CThumbnail(CThumbnail *this)
{
  CThumbnail *result; // eax

  *(_DWORD *)this = &CThumbnail::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CThumbnail::`vftable'{for `IThumbnail3'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
