/*
 * XREFs of ??0CDecodeStream@@QAE@PBVCImageData@@PAUIStream@@@Z @ 0x698A57B2
 * Callers:
 *     ?Initialize@CImageData@@UAGJPAUIStream@@K@Z @ 0x698A5750 (-Initialize@CImageData@@UAGJPAUIStream@@K@Z.c)
 * Callees:
 *     <none>
 */

CDecodeStream *__thiscall CDecodeStream::CDecodeStream(
        CDecodeStream *this,
        const struct CImageData *a2,
        struct IStream *punk)
{
  *((_DWORD *)this + 2) = a2;
  *(_DWORD *)this = &CDecodeStream::`vftable';
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 136) = 1;
  IUnknown_Set((IUnknown **)this + 1, punk);
  return this;
}
