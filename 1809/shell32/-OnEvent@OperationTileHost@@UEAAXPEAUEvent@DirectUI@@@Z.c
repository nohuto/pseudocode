/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802CF5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180019258 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802D315C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x1802D3FEC (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042E7DC (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804E554C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall OperationTileHost::OnEvent(DirectUI::Element **this, struct DirectUI::Event *a2)
{
  unsigned int v2; // eax
  enum DEVICE_SCALE_FACTOR v5; // edx
  DirectUI::Element *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v10; // r15
  unsigned __int16 ID; // r14
  CopyTileAnimationUtils *v12; // rcx
  struct DirectUI::Element *v13; // r8
  DirectUI::Element *v14; // rcx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  struct DirectUI::DUIXmlParser *v17; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v18[8]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h]
  int v20; // [rsp+48h] [rbp-18h]
  char v21; // [rsp+4Ch] [rbp-14h]

  v2 = *((_DWORD *)a2 + 5);
  if ( v2 )
  {
LABEL_6:
    if ( v2 > 1 )
      goto LABEL_24;
    v17 = (struct DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
      goto LABEL_24;
    v6 = 0LL;
    if ( ((*((_DWORD *)a2 + 8) - 9) & 0xFFFFFFFD) != 0 )
      goto LABEL_24;
    v7 = StrToID(L"eltDisplayModeBtn");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v10 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement), ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn"))
      || ID == (unsigned __int16)StrToID(L"eltDisplayModeBtnFocusHolder") )
    {
      v14 = this[33];
      if ( v14 )
      {
        if ( DirectUI::Element::GetLayoutPos(v14) != -3 )
        {
          v6 = this[33];
          if ( v6 )
            goto LABEL_21;
        }
      }
      v19 = 0LL;
      v19 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v17);
      v20 = 3;
      v21 = 1;
      v15 = StrToID(L"eltTileArea");
      v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
      DirectUI::Element::FireEvent(v16, (struct DirectUI::Event *)v18, 1, 0);
    }
    else if ( DirectUI::Element::GetEnabled(Descendent) )
    {
      v6 = Descendent;
      CSafeElementPtr<DirectUI::Element>::Unassign(this + 32);
      CSafeElementPtr<DirectUI::Element>::Unassign(this + 32);
      this[33] = v10;
      if ( (int)DirectUI::Element::AddListener(v10, (struct DirectUI::IElementListener *)(this + 32)) < 0 )
        this[33] = 0LL;
LABEL_20:
      if ( !v6 )
        goto LABEL_24;
LABEL_21:
      if ( *((_BYTE *)a2 + 36) )
      {
        LOBYTE(v12) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v12, (bool)v6, v13);
      }
      goto LABEL_23;
    }
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_20;
  }
  v17 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
  {
    v2 = *((_DWORD *)a2 + 5);
    goto LABEL_6;
  }
  if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI, v5, &v17) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets(v17, (struct DirectUI::Element *)this);
    OperationTileHost::_BroadcastThemeChange((OperationTileHost *)this);
LABEL_23:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_24:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
