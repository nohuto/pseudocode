/*
 * XREFs of ??1CHomeGroupUserImage@@AAE@XZ @ 0x69B68324
 * Callers:
 *     ?Release@CHomeGroupUserImage@@UAGKXZ @ 0x69B69BF0 (-Release@CHomeGroupUserImage@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHomeGroupUserImage::~CHomeGroupUserImage(CHomeGroupUserImage *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &CHomeGroupUserImage::`vftable'{for `IExtractImage'};
  *((_DWORD *)this + 1) = &CHomeGroupUserImage::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 2) = &CHomeGroupUserImage::`vftable'{for `IThumbnailProvider'};
  *((_DWORD *)this + 3) = &CHomeGroupUserImage::`vftable'{for `IThumbnailContextSupport'};
  *((_DWORD *)this + 4) = &CHomeGroupUserImage::`vftable'{for `IThumbnailSettings'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 9));
}
