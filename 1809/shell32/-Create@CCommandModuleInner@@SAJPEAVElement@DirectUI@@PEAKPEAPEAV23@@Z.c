/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800D0F0C
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D0900 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180324860 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x180077554 (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800D1094 (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 */

__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  signed int Element; // ebx
  _QWORD *v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // rcx
  struct DirectUI::Layout *v8; // rdi
  HINSTANCE v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(a1, a2, &v11);
  if ( Element < 0 )
    return (unsigned int)Element;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  v7 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[5] = 0LL;
    *v5 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
    v5[2] = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
    v5[3] = &CCommandModuleSite::`vftable'{for `IOleWindow'};
    *((_DWORD *)v5 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v11;
  *((_QWORD *)v11 + 36) = v7;
  Element = v7 == 0LL ? 0x8007000E : 0;
  if ( !v7 )
    goto LABEL_16;
  v9 = g_hinst;
  *a3 = 0LL;
  Element = DUI_CreateParserFromResource(v9, 0x20u, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v11);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(v11, L"FolderBand", v8, 0LL, 0LL, a3);
    DirectUI::DUIXmlParser::Destroy(v11);
  }
  if ( Element < 0 )
    goto LABEL_17;
  Element = DirectUI::OverflowLayout::Create(&v11);
  if ( Element < 0 )
    goto LABEL_13;
  Element = DirectUI::Element::SetLayout(*a3, v11);
  if ( Element < 0 )
    DirectUI::Layout::Destroy(v11);
  else
    *((_QWORD *)v8 + 33) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v8);
  if ( Element < 0 )
  {
LABEL_13:
    *a3 = 0LL;
LABEL_16:
    if ( Element >= 0 )
      return (unsigned int)Element;
LABEL_17:
    DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)Element;
}
