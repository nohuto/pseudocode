/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1801EA2A0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x1800EEDC0 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x1801EFEB0 (CHistoryCommand_CreateInstance.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x1801F06E0 (CToggleRecycleConfirmation_CreateInstance.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x180427490 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x180427780 (CMoveToChooseFolder_CreateInstance.c)
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180430164 (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x180156A60 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'((CNavigationSite **)this, 1);
  return v1;
}
