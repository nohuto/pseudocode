/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180275B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180008E34 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800228EC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180099A94 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802790A8 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x180279E04 (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803C2F48 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall OperationTileHost::OnEvent(DirectUI::Element **this, struct DirectUI::Event *a2)
{
  unsigned int v2; // eax
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rsi
  __int64 v6; // r9
  DirectUI::DUIXmlParser *v7; // rax
  DirectUI::DUIXmlParser *v8; // rcx
  DirectUI::Element *v9; // rsi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v13; // r15
  unsigned __int16 ID; // r14
  CopyTileAnimationUtils *v15; // rcx
  struct DirectUI::Element *v16; // r8
  DirectUI::Element *v17; // rcx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  DirectUI::DUIXmlParser *v20; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  int v23; // [rsp+58h] [rbp-18h]
  char v24; // [rsp+5Ch] [rbp-14h]

  v2 = *((_DWORD *)a2 + 5);
  if ( v2 )
  {
LABEL_9:
    if ( v2 > 1 )
      goto LABEL_27;
    v20 = (DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v20) )
      goto LABEL_27;
    v9 = 0LL;
    if ( ((*((_DWORD *)a2 + 8) - 9) & 0xFFFFFFFD) != 0 )
      goto LABEL_27;
    v10 = StrToID(L"eltDisplayModeBtn");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v13 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement), ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn"))
      || ID == (unsigned __int16)StrToID(L"eltDisplayModeBtnFocusHolder") )
    {
      v17 = this[32];
      if ( v17 )
      {
        if ( DirectUI::Element::GetLayoutPos(v17) != -3 )
        {
          v9 = this[32];
          if ( v9 )
            goto LABEL_24;
        }
      }
      v22 = 0LL;
      v22 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v20);
      v23 = 3;
      v24 = 1;
      v18 = StrToID(L"eltTileArea");
      v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
      DirectUI::Element::FireEvent(v19, (struct DirectUI::Event *)v21, 1, 0);
    }
    else if ( DirectUI::Element::GetEnabled(Descendent) )
    {
      v9 = Descendent;
      CSafeElementPtr<DirectUI::Element>::Unassign(this + 31);
      CSafeElementPtr<DirectUI::Element>::Unassign(this + 31);
      this[32] = v13;
      if ( (int)DirectUI::Element::AddListener(v13, (struct DirectUI::IElementListener *)(this + 31)) < 0 )
        this[32] = 0LL;
LABEL_23:
      if ( !v9 )
        goto LABEL_27;
LABEL_24:
      if ( *((_BYTE *)a2 + 36) )
      {
        LOBYTE(v15) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v15, (bool)v9, v16);
      }
      goto LABEL_26;
    }
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_23;
  }
  v20 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v20) )
  {
    v2 = *((_DWORD *)a2 + 5);
    goto LABEL_9;
  }
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI);
  if ( RefCountedParserForThread
    && (int)DUI_CreateParserFromResource(
              (HINSTANCE)&_ImageBase,
              dword_1805F8AF4,
              (enum DEVICE_SCALE_FACTOR)dword_1805F8AE8,
              v6,
              &v20) >= 0 )
  {
    v7 = *RefCountedParserForThread;
    v8 = v20;
    *RefCountedParserForThread = v20;
    if ( v7 )
    {
      DirectUI::DUIXmlParser::Destroy(v7);
      v8 = v20;
    }
    DirectUI::DUIXmlParser::UpdateSheets(v8, (struct DirectUI::Element *)this);
    OperationTileHost::_BroadcastThemeChange((OperationTileHost *)this);
LABEL_26:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_27:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
