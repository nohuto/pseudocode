/*
 * XREFs of ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1800FFC44
 * Callers:
 *     ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800FFBC0 (-Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??0CControlPanelAppletList@@QEAA@XZ @ 0x1800FFD8C (--0CControlPanelAppletList@@QEAA@XZ.c)
 *     ??0CControlPanelTasks@@QEAA@XZ @ 0x1800FFDE8 (--0CControlPanelTasks@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Load(
        struct DirectUI::DUIXmlParser **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  DirectUI::DUIXmlParser **v4; // rsi
  int ParserFromResource; // edi
  DirectUI::DUIXmlParser *v7; // rcx
  CControlPanelAppletList *v8; // rax
  _QWORD *v9; // rax
  CControlPanelTasks *v10; // rax
  bool v11; // zf
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  v4 = this + 39;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 0x18u, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, this + 39);
  if ( ParserFromResource >= 0 )
  {
    v7 = *v4;
    v13 = 0LL;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(
                           v7,
                           L"ControlPanelCategoryModule",
                           (struct DirectUI::Element *)this,
                           0LL,
                           0LL,
                           &v13);
    if ( ParserFromResource >= 0 )
    {
      v8 = (CControlPanelAppletList *)DirectUI::HAllocAndZero((DirectUI *)0x88);
      if ( v8 )
        v8 = CControlPanelAppletList::CControlPanelAppletList(v8);
      this[34] = v8;
      v9 = DirectUI::HAllocAndZero((DirectUI *)0x18);
      if ( v9 )
      {
        *v9 = 0LL;
        v9[1] = 0LL;
        v9[2] = 0LL;
        *((_DWORD *)v9 + 2) = 1;
        v9[2] = 0LL;
        *v9 = &CControlPanelCategoryList::`vftable';
      }
      this[35] = (struct DirectUI::DUIXmlParser *)v9;
      v10 = (CControlPanelTasks *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
      if ( v10 )
        v10 = CControlPanelTasks::CControlPanelTasks(v10);
      v11 = this[34] == 0LL;
      this[36] = v10;
      if ( v11 || !this[35] || !v10 )
        return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)ParserFromResource;
}
