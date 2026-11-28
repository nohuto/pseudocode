/*
 * XREFs of ?CreateStyleParser@CDUIHost@@UEAAJPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180408270
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016E9BC (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CDUIHost::CreateStyleParser(CDUIHost *this, struct DirectUI::DUIXmlParser **a2)
{
  int v4; // ebx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v6; // rbx
  int v7; // eax
  DirectUI::Value *v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = DirectUI::DUIXmlParser::Create(a2, 0LL, 0LL, 0LL, 0LL);
  if ( v4 < 0 )
    goto LABEL_8;
  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ScaleFactorProp,
            2,
            0LL);
  v9 = 0LL;
  v6 = Value;
  CValuePtr::Release(&v9);
  v9 = v6;
  DirectUI::Value::GetInt(v6);
  DirectUI::DUIXmlParser::SetScaleFactor(*a2, (float)v7 / 100.0);
  v4 = DirectUI::DUIXmlParser::SetXMLFromResource(*a2, 0x2261u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
  CValuePtr::Release(&v9);
  if ( v4 < 0 )
  {
LABEL_8:
    if ( *a2 )
    {
      DirectUI::DUIXmlParser::Destroy(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v4;
}
