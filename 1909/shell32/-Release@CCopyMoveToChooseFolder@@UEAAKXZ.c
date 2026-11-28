/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18000E360
 * Callers:
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E294 (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x18000E980 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x18000EA30 (CMoveToChooseFolder_CreateInstance.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x180011C40 (CToggleRecycleConfirmation_CreateInstance.c)
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x18011A910 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x180234230 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1u);
  return v1;
}
