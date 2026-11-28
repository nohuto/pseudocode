/*
 * XREFs of ?Load@CImageData@@UEAAJPEBGK@Z @ 0x180243B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x180019EEC (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageData::Load(CImageData *this, char *a2)
{
  char *v5; // rax
  CImageData *v6; // rsi
  struct CDecodeStream *v7; // rbx

  if ( *((_DWORD *)this + 18) )
    return 2147680512LL;
  if ( !*(_WORD *)a2 )
    return 2147942487LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x238);
  v6 = (CImageData *)((char *)this - 8);
  v7 = (struct CDecodeStream *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *(_QWORD *)v5 = &CDecodeStream::`vftable';
    *((_QWORD *)v5 + 2) = v6;
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 140) = 1;
    StringCchCopyW(v5 + 40, 260LL, a2);
  }
  else
  {
    v7 = 0LL;
  }
  return CImageData::_SetDecodeStream(v6, v7);
}
