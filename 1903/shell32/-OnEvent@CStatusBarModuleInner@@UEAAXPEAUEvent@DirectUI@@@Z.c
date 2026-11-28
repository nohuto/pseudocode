/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18001CF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x18000AEE8 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001CFD8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x1803F8EC0 (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x1803F973C (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803F994C (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1803F9EF0 (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804E6114 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  char *v4; // rbx
  __int64 v5; // rax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // rdx
  DirectUI::Element *v9; // rcx
  unsigned __int16 ID; // bx
  unsigned __int16 v11; // bx
  __int64 v12; // rax
  enum DEVICE_SCALE_FACTOR v13; // edx
  struct DirectUI::DUIXmlParser *v14; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (char *)a2 + 8;
    if ( *((_QWORD *)a2 + 1) == CMetadataElement::MetadataInteraction )
    {
      v5 = element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent(this, v5, *((unsigned int *)a2 + 8), *((_QWORD *)a2 + 5));
    }
    else
    {
      v14 = (struct DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( (unsigned __int8)operator==(v4, &v14) && !*((_BYTE *)this + 329) )
      {
        v6 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
        *((_BYTE *)a2 + 16) = 1;
        if ( v6 && (v7 = DirectUI::Element::GetID(v6), v7 == (unsigned __int16)StrToID(L"ViewMode_Details")) )
        {
          CStatusBarModuleInner::_SetViewMode(this, FVM_DETAILS, 16);
          v8 = 8276LL;
        }
        else
        {
          v9 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
          if ( !v9 )
            goto LABEL_3;
          ID = DirectUI::Element::GetID(v9);
          if ( ID != (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
            goto LABEL_3;
          CStatusBarModuleInner::_SetViewMode(this, FVM_THUMBNAIL, 96);
          v8 = 8277LL;
        }
      }
      else
      {
        v14 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !(unsigned __int8)operator==(v4, &v14) )
          goto LABEL_3;
        v11 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v11 != (unsigned __int16)StrToID(L"PropertyButton") )
          goto LABEL_3;
        v12 = element_cast<CPropertyButton>(*(_QWORD *)a2);
        CStatusBarModuleInner::_InvokeVerb(this, *(const unsigned __int16 **)(v12 + 208));
        v8 = 8278LL;
      }
      WinSqmIncrementDWORD(0LL, v8, 1LL);
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v14 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)operator==((char *)a2 + 8, &v14) )
    {
      if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrStatusBarDUI, v13, &v14) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(v14, this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
LABEL_3:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
