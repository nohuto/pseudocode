/*
 * XREFs of ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x1800CFCF0
 * Callers:
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18002EBBC (-Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F8074 (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800D3BE0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall MetadataLayout::Create(struct DirectUI::Layout **a1, unsigned __int64 a2)
{
  DirectUI::Layout *v3; // rax
  DirectUI::Layout *v4; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v3 = (DirectUI::Layout *)DirectUI::HAllocAndZero((DirectUI *)0x58, a2);
  v4 = v3;
  if ( !v3 )
    return 2147942414LL;
  DirectUI::Layout::Layout(v3);
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *(_QWORD *)v4 = &MetadataLayout::`vftable';
  result = 0LL;
  *((_BYTE *)v4 + 84) = 0;
  *a1 = v4;
  return result;
}
