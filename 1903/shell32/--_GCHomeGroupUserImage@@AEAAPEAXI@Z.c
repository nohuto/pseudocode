/*
 * XREFs of ??_GCHomeGroupUserImage@@AEAAPEAXI@Z @ 0x180333388
 * Callers:
 *     ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x1803350E0 (-Release@CHomeGroupUserImage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CHomeGroupUserImage *__fastcall CHomeGroupUserImage::`scalar deleting destructor'(CHomeGroupUserImage *this)
{
  *(_QWORD *)this = &CHomeGroupUserImage::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &CHomeGroupUserImage::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 2) = &CHomeGroupUserImage::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 3) = &CHomeGroupUserImage::`vftable'{for `IThumbnailContextSupport'};
  *((_QWORD *)this + 4) = &CHomeGroupUserImage::`vftable'{for `IThumbnailSettings'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  operator delete(this);
  return this;
}
