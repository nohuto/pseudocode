/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x180351214
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x180351B10 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x180351DDC (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x180351120 (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180359820 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this, __int64 a2, __int64 a3)
{
  DirectUI::Element *v4; // rbp
  __int64 i; // rsi
  int (__fastcall ***v6)(_QWORD, _QWORD, _QWORD, _QWORD *); // rcx
  struct DirectUI::Element *v7; // rdi
  DirectUI::Element *v8; // r15
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // r15
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  __int64 v14; // r8
  _QWORD v15[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 62); i = (unsigned int)(i + 1) )
  {
    v6 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, _QWORD *))(*((_QWORD *)this + 30) + 8 * i);
    if ( v6 && (**v6)(v6, *((_QWORD *)this + 7), 0LL, v15) >= 0 )
    {
      v7 = (struct DirectUI::Element *)v15[0];
      v8 = (DirectUI::Element *)*((_QWORD *)this + 24);
      if ( v15[0] )
      {
        v9 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(v8, v9);
        v11 = Descendent;
        if ( Descendent )
        {
          v12 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v12 >= 0 )
            v12 = DirectUI::Element::Add(v11, v7);
        }
        else
        {
          v12 = -2147467259;
        }
        v7 = (struct DirectUI::Element *)v15[0];
      }
      else
      {
        v12 = -2147024809;
      }
      if ( v12 < 0 )
      {
        DirectUI::Element::Destroy(v7, 0);
      }
      else
      {
        v4 = v7;
        if ( !*((_QWORD *)this + 16) )
          *((_QWORD *)this + 16) = v7;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1 )
    SettingsController::_AddAccountsButton(this, v13);
  if ( !*((_QWORD *)this + 15) && v4 )
  {
    DirectUI::Element::AddListener(
      v4,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)));
    *((_QWORD *)this + 15) = v4;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
}
