/*
 * XREFs of ?Load@CImageData@@UEAAJPEBGK@Z @ 0x18001E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x18001E8F4 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CImageData::Load(CImageData *this, const unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rax
  CImageData *v5; // rsi
  struct CDecodeStream *v6; // rbx

  if ( *((_DWORD *)this + 18) )
    return 2147680512LL;
  if ( !*a2 )
    return 2147942487LL;
  v4 = (unsigned __int16 *)DirectUI::HAllocAndZero((DirectUI *)0x238, (unsigned __int64)a2);
  v5 = (CImageData *)((char *)this - 8);
  v6 = (struct CDecodeStream *)v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CDecodeStream::`vftable';
    *((_QWORD *)v4 + 2) = v5;
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 140) = 1;
    StringCchCopyW(v4 + 20, 0x104uLL, a2);
  }
  else
  {
    v6 = 0LL;
  }
  return CImageData::_SetDecodeStream(v5, v6);
}
