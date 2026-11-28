/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x1802DFB14
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1802E3C1C (-_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AD73C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1802D04D4 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ @ 0x1802E8304 (-s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(
        ConfirmationInterruptElement *this,
        char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rdi
  int v7; // esi
  bool DoForAllRegistrySettingDefaultFalse; // al
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  struct DirectUI::Value *v11; // rbx
  const struct DirectUI::PropertyInfo *v12; // rax
  DirectUI::Value *v14; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrToID(L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
  v7 = DirectUI::Element::SetEnabled(v6, 1);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      DoForAllRegistrySettingDefaultFalse = ConfirmationInterruptElement::s_GetDoForAllRegistrySettingDefaultFalse();
      v7 = DirectUI::Element::SetSelected(v6, DoForAllRegistrySettingDefaultFalse);
    }
    v9 = StrToID(L"eltInterruptDoForAllLabel");
    v10 = DirectUI::Element::FindDescendent(v6, v9);
    v14 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v10 + 24LL))(v10, &v14) )
    {
      v11 = v14;
      v12 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
      DirectUI::Element::SetValue(v6, v12, 1, v11);
    }
    CValuePtr::Release(&v14);
  }
  return (unsigned int)v7;
}
