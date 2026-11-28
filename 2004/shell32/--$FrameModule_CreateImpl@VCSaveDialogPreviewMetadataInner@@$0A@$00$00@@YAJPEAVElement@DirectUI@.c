/*
 * XREFs of ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800F81D0
 * Callers:
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F8074 (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800D3BE0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSaveDialogPreviewMetadataInner@@QEAA@XZ @ 0x1800F82B4 (--0CSaveDialogPreviewMetadataInner@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSaveDialogPreviewMetadataInner,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CSaveDialogPreviewMetadataInner *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CSaveDialogPreviewMetadataInner *)DirectUI::HAllocAndZero((DirectUI *)0x190);
  v8 = v7;
  if ( v7 )
    CSaveDialogPreviewMetadataInner::CSaveDialogPreviewMetadataInner(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
