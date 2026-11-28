/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18025ACF0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18001CF70 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ?Release@CHistoryCommand@@UEAAKXZ @ 0x18025FCC0 (-Release@CHistoryCommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CToggleRecyclePromptCommand *__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(
        CToggleRecyclePromptCommand *this,
        char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
