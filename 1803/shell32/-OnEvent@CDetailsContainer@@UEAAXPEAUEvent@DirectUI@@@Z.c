/*
 * XREFs of ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180008E34 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800228EC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180099A94 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

void __fastcall CDetailsContainer::OnEvent(CDetailsContainer *this, struct DirectUI::Event *a2)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rdi
  __int64 v5; // r9
  DirectUI::DUIXmlParser *v6; // rax
  DirectUI::DUIXmlParser *v7; // rcx
  DirectUI::DUIXmlParser *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v8 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v8) )
    {
      RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)&g_resmgrDetailsContainerDUI);
      if ( RefCountedParserForThread )
      {
        if ( (int)DUI_CreateParserFromResource(
                    (HINSTANCE)&_ImageBase,
                    dword_1805F8BB4,
                    (enum DEVICE_SCALE_FACTOR)dword_1805F8BA8,
                    v5,
                    &v8) >= 0 )
        {
          v6 = *RefCountedParserForThread;
          v7 = v8;
          *RefCountedParserForThread = v8;
          if ( v6 )
          {
            DirectUI::DUIXmlParser::Destroy(v6);
            v7 = v8;
          }
          DirectUI::DUIXmlParser::UpdateSheets(v7, this);
          *((_BYTE *)a2 + 16) = 1;
        }
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
