/*
 * XREFs of ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012E0BC
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18012D9A0 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18012E1C0 (-_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIContent(CAppCrusherPopup *this, IPopupWindow *pPopup)
{
  int v4; // ebx
  DirectUI::Element *peContent; // [rsp+50h] [rbp+18h] BYREF
  DirectUI::DUIXmlParser *pParser; // [rsp+58h] [rbp+20h] BYREF

  v4 = DirectUI::DUIXmlParser::Create(&pParser, 0LL, 0LL, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::DUIXmlParser::SetXMLFromResource(
           pParser,
           0x2A31u,
           (HINSTANCE)&CLSID_OpenControlPanel,
           (HINSTANCE)&CLSID_OpenControlPanel);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::DUIXmlParser::CreateElement(pParser, L"AppCrusherPopup", 0LL, 0LL, 0LL, &peContent);
      if ( v4 >= 0 )
      {
        v4 = CAppCrusherPopup::_SetDUIInfoText(this, peContent);
        if ( v4 < 0 || (v4 = pPopup->SetDUIContent(pPopup, peContent), v4 < 0) )
          DirectUI::Element::Destroy(peContent, 0);
      }
    }
    DirectUI::DUIXmlParser::Destroy(pParser);
  }
  return (unsigned int)v4;
}
