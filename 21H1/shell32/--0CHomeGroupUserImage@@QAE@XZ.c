/*
 * XREFs of ??0CHomeGroupUserImage@@QAE@XZ @ 0x69B68265
 * Callers:
 *     ?CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z @ 0x69B6867B (-CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CHomeGroupUserImage *__thiscall CHomeGroupUserImage::CHomeGroupUserImage(CHomeGroupUserImage *this)
{
  CHomeGroupUserImage *result; // eax

  *(_DWORD *)this = &CHomeGroupUserImage::`vftable'{for `IExtractImage'};
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CHomeGroupUserImage::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 2) = &CHomeGroupUserImage::`vftable'{for `IThumbnailProvider'};
  *((_DWORD *)this + 3) = &CHomeGroupUserImage::`vftable'{for `IThumbnailContextSupport'};
  *((_DWORD *)this + 4) = &CHomeGroupUserImage::`vftable'{for `IThumbnailSettings'};
  *((_DWORD *)this + 5) = 1;
  return result;
}
