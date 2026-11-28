/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x1800D0C98
 * Callers:
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800D0C40 (-Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // r9
  struct DirectUI::DUIXmlParser *v8; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::DUIXmlParser *v9; // [rsp+38h] [rbp-20h] BYREF
  struct DirectUI::Element *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = 0LL;
  v5 = DUI_CreateParserFromResource(g_hinst, 0x34u, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v8);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::DUIXmlParser::CreateElement(v8, L"ProperTree", this, 0LL, 0LL, &v10);
    DirectUI::DUIXmlParser::Destroy(v8);
  }
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    v5 = DUI_CreateParserFromResource(g_hinst, 0x34u, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v9);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::DUIXmlParser::CreateElement(v9, L"ProperTreeInner", this, 0LL, 0LL, &v10);
      DirectUI::DUIXmlParser::Destroy(v9);
    }
  }
  return (unsigned int)v5;
}
