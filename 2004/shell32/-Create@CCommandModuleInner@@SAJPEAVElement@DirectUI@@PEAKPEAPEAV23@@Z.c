/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800D0400
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CFE30 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035D550 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800AAA30 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800D0584 (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x1800D393C (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int Element; // ebx
  _QWORD *v5; // rax
  __int64 v6; // r9
  struct DirectUI::Layout *v7; // rdi
  struct DirectUI::Layout *v9; // [rsp+68h] [rbp+20h] BYREF

  Element = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(a1, a2, &v9);
  if ( Element < 0 )
    return (unsigned int)Element;
  v5 = operator new(0x30uLL);
  if ( v5 )
  {
    *v5 = &CObjectWithSite::`vftable';
    v5[1] = 0LL;
    *v5 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
    v5[2] = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
    v5[3] = &CCommandModuleSite::`vftable'{for `IOleWindow'};
    *((_DWORD *)v5 + 8) = 1;
    v5[5] = 0LL;
  }
  v7 = v9;
  *((_QWORD *)v9 + 36) = v5;
  if ( !v5 )
  {
    Element = -2147024882;
LABEL_16:
    DirectUI::Element::Destroy(v7, 0);
    return (unsigned int)Element;
  }
  *a3 = 0LL;
  Element = DUI_CreateParserFromResource(g_hinst, 32, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v9);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(v9, L"FolderBand", v7, 0LL, 0LL, a3);
    DirectUI::DUIXmlParser::Destroy(v9);
  }
  if ( Element < 0 )
    goto LABEL_16;
  Element = DirectUI::OverflowLayout::Create(&v9);
  if ( Element < 0 )
    goto LABEL_13;
  Element = DirectUI::Element::SetLayout(*a3, v9);
  if ( Element < 0 )
    DirectUI::Layout::Destroy(v9);
  else
    *((_QWORD *)v7 + 33) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v7);
  if ( Element < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)Element;
}
