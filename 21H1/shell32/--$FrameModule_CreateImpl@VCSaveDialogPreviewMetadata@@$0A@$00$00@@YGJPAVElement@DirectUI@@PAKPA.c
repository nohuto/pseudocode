/*
 * XREFs of ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F63B4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA110 (-CreateInstance@-$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V-$StandardCreator@V.c)
 * Callees:
 *     ??$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YGPAVCSaveDialogPreviewMetadata@@XZ @ 0x698F644B (--$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YGPAVCSaveDialogPreviewMetadata@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall FrameModule_CreateImpl<CSaveDialogPreviewMetadata,0,1,1>(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // esi
  DirectUI::Element *v4; // eax
  DirectUI::Element *v5; // edi
  struct DirectUI::Layout *v8; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147024882;
  *a3 = 0;
  v8 = a1;
  v4 = (DirectUI::Element *)DirectUI::HNewAndZero<CSaveDialogPreviewMetadata>();
  v5 = v4;
  if ( v4 )
  {
    v3 = DirectUI::Element::Initialize(v4, 0, v8, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v5, 1);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::ShellBorderLayout::Create(&v8);
        if ( v3 >= 0 )
        {
          v3 = DirectUI::Element::SetLayout(v5);
          if ( v3 >= 0 )
          {
            *a3 = v5;
            v5 = 0;
          }
        }
      }
    }
    if ( v5 )
      DirectUI::Element::Destroy(v5, 0);
  }
  return v3;
}
