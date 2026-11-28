/*
 * XREFs of ?Create@CSaveControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801056B4
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1?g_szSaveControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801055C0 (--$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1-g_szSaveControlsModuleInner@@.c)
 *     ?CreateInstance@?$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCSaveControlsModuleInner@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803FA620 (-CreateInstance@-$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCS.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CSaveControlsModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &CSaveControlsModuleInner::`vftable';
  }
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::BorderLayout::Create(&v10);
        DirectUI::Element::SetLayout(v8, v10);
        if ( v6 >= 0 )
        {
          *a3 = v8;
          v8 = 0LL;
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
