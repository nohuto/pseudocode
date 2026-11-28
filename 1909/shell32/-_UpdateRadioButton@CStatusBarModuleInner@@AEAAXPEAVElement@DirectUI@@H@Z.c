/*
 * XREFs of ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180018384
 * Callers:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180018248 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180018460 (--$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800184AC (--$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateRadioButton(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        char a3)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Selector *v7; // rbx
  struct DirectUI::Element *v8; // r14
  DirectUI::Element *v9; // rdx

  v3 = 0LL;
  if ( a2 && (unsigned int)IsSubclassOf<DirectUI::Button>(a2) )
    v3 = a2;
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0LL;
  v8 = Parent;
  if ( Parent && (unsigned int)IsSubclassOf<DirectUI::Selector>(Parent) )
    v7 = v8;
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    v9 = v3;
LABEL_10:
    (*(void (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7, v9);
    return;
  }
  if ( DirectUI::Selector::GetSelection(v7) == a2 )
  {
    v9 = 0LL;
    goto LABEL_10;
  }
}
