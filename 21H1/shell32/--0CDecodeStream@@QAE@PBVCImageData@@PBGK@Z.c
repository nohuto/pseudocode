/*
 * XREFs of ??0CDecodeStream@@QAE@PBVCImageData@@PBGK@Z @ 0x698A5F36
 * Callers:
 *     ?Load@CImageData@@UAGJPBGK@Z @ 0x698A5E70 (-Load@CImageData@@UAGJPBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

CDecodeStream *__thiscall CDecodeStream::CDecodeStream(
        CDecodeStream *this,
        const struct CImageData *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int v6; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 136) = 1;
  *(_DWORD *)this = &CDecodeStream::`vftable';
  *((_DWORD *)this + 2) = a2;
  StringCchCopyW(a3, v6, savedregs);
  return this;
}
