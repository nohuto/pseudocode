/*
 * XREFs of ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z @ 0x180029EB0
 * Callers:
 *     ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x180029E90 (-Load@CImageData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x18002AA84 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageData::Initialize(CImageData *this, IUnknown *a2)
{
  IUnknown **v4; // rax
  CImageData *v5; // rdi
  struct CDecodeStream *v6; // rbx

  if ( *((_DWORD *)this + 14) )
    return 2147680512LL;
  v4 = (IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x238, (unsigned __int64)a2);
  v5 = (CImageData *)((char *)this - 24);
  v6 = (struct CDecodeStream *)v4;
  if ( v4 )
  {
    v4[2] = (IUnknown *)v5;
    *v4 = (IUnknown *)&CDecodeStream::`vftable';
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 140) = 1;
    IUnknown_Set(v4 + 1, a2);
  }
  else
  {
    v6 = 0LL;
  }
  return CImageData::_SetDecodeStream(v5, v6);
}
