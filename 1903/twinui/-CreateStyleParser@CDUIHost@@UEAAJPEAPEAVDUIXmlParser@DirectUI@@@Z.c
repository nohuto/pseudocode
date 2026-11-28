/*
 * XREFs of ?CreateStyleParser@CDUIHost@@UEAAJPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180403090
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CDUIHost::CreateStyleParser(CDUIHost *this, DirectUI::DUIXmlParser **ppParser)
{
  int v4; // ebx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v6; // rbx
  int v7; // eax
  CValuePtr spv; // [rsp+48h] [rbp+10h] BYREF

  *ppParser = 0LL;
  v4 = DirectUI::DUIXmlParser::Create(ppParser, 0LL, 0LL, 0LL, 0LL);
  if ( v4 < 0 )
    goto LABEL_8;
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)this,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ScaleFactorProp,
            2,
            0LL);
  spv._pv = 0LL;
  v6 = Value;
  CValuePtr::Release(&spv);
  spv._pv = v6;
  DirectUI::Value::GetInt(v6);
  DirectUI::DUIXmlParser::SetScaleFactor(*ppParser, (float)v7 / 100.0);
  v4 = DirectUI::DUIXmlParser::SetXMLFromResource(
         *ppParser,
         0x2261u,
         (HINSTANCE)&CLSID_OpenControlPanel,
         (HINSTANCE)&CLSID_OpenControlPanel);
  CValuePtr::Release(&spv);
  if ( v4 < 0 )
  {
LABEL_8:
    if ( *ppParser )
    {
      DirectUI::DUIXmlParser::Destroy(*ppParser);
      *ppParser = 0LL;
    }
  }
  return (unsigned int)v4;
}
