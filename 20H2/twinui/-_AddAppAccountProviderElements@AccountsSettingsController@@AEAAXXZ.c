/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x180355DDC
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803564AC (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  __int64 v1; // rsi
  unsigned int *i; // rbp
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **); // rcx
  struct DirectUI::Element *v5; // rdi
  DirectUI::Element *v6; // r14
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // r14
  int v10; // eax
  bool v11; // zf
  struct DirectUI::Element *v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( i = (unsigned int *)((char *)this + 168); (unsigned int)v1 < *i; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **))(*((_QWORD *)this + 20) + 8 * v1);
    if ( v4 && (**v4)(v4, *((_QWORD *)this + 7), 0LL, &v12) >= 0 )
    {
      v5 = v12;
      v6 = (DirectUI::Element *)*((_QWORD *)this + 14);
      if ( v12 )
      {
        v7 = StrToID(L"eApplicationAccountsSection");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        v9 = Descendent;
        if ( Descendent )
        {
          v10 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v10 >= 0 )
            v10 = DirectUI::Element::Add(v9, v5);
        }
        else
        {
          v10 = -2147467259;
        }
        v5 = v12;
      }
      else
      {
        v10 = -2147024809;
      }
      if ( v10 < 0 )
      {
        DirectUI::Element::Destroy(v5, 0);
      }
      else
      {
        v11 = *((_QWORD *)this + 11) == 0LL;
        *((_QWORD *)this + 10) = v5;
        if ( v11 )
          *((_QWORD *)this + 11) = v5;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, i);
}
