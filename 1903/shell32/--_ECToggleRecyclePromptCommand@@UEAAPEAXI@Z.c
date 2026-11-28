/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x180234CA0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18001A520 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ?Release@CHistoryCommand@@UEAAKXZ @ 0x1802393D0 (-Release@CHistoryCommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CToggleRecyclePromptCommand *__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(
        CToggleRecyclePromptCommand *this,
        char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
