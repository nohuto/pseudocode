/*
 * XREFs of ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x18002FB58
 * Callers:
 *     ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z @ 0x18002EFA0 (-Initialize@CImageData@@UEAAJPEAUIStream@@K@Z.c)
 *     ?Load@CImageData@@UEAAJPEBGK@Z @ 0x18002F6B0 (-Load@CImageData@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18002FB94 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CImageData::_SetDecodeStream(CImageData *this, struct CDecodeStream *a2)
{
  *((_QWORD *)this + 9) = a2;
  if ( !a2 )
    return 2147942414LL;
  *((_DWORD *)this + 20) = 1;
  CDSA_Base<tagITEM_CHANGE_RECORD>::Create((char *)this + 192, 10LL);
  return 0LL;
}
