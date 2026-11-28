/*
 * XREFs of ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E4BD6
 * Callers:
 *     ?Create@CPreviewTitleAreaInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E49E3 (-Create@CPreviewTitleAreaInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ??0CPreviewTitleAreaInner@@QAE@XZ @ 0x698E4C87 (--0CPreviewTitleAreaInner@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall FrameModule_CreateImpl<CPreviewTitleAreaInner,0,1,1>(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v3; // edi
  HANDLE ProcessHeap; // eax
  CPreviewTitleAreaInner *v5; // eax
  DirectUI::Element *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  struct DirectUI::Layout *v10; // [esp+10h] [ebp-8h] BYREF

  LODWORD(v8) = 196;
  *a3 = 0;
  v3 = -2147024882;
  v10 = a1;
  ProcessHeap = GetProcessHeap();
  v5 = (CPreviewTitleAreaInner *)HeapAlloc(ProcessHeap, 8u, v8);
  v6 = v5;
  if ( v5 )
  {
    CPreviewTitleAreaInner::CPreviewTitleAreaInner(v5);
    v3 = DirectUI::Element::Initialize(v6, 0, v10, a2);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::Element::SetActive(v6, 1);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v3 >= 0 )
        {
          v3 = DirectUI::Element::SetLayout(v6);
          if ( v3 >= 0 )
          {
            *a3 = v6;
            v6 = 0;
          }
        }
      }
    }
    if ( v6 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return v3;
}
