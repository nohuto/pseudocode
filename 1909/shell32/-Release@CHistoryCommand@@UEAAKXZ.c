/*
 * XREFs of ?Release@CHistoryCommand@@UEAAKXZ @ 0x180238990
 * Callers:
 *     ?Release@CHistoryCommand@@WBA@EAAKXZ @ 0x18011A810 (-Release@CHistoryCommand@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x18023E8B0 (CHistoryCommand_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x180234230 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CHistoryCommand::Release(CHistoryCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
