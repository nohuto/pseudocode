/*
 * XREFs of ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802339A0
 * Callers:
 *     ?Release@CPlayMusicCommand@@WBA@EAAKXZ @ 0x180124E30 (-Release@CPlayMusicCommand@@WBA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WBI@EAAKXZ @ 0x180124E40 (-Release@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCA@EAAKXZ @ 0x180124E50 (-Release@CPlayMusicCommand@@WCA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCI@EAAKXZ @ 0x180124E60 (-Release@CPlayMusicCommand@@WCI@EAAKXZ.c)
 *     CPlayMusicCommand_CreateInstance @ 0x180239910 (CPlayMusicCommand_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1801991A0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::Release(CPlayMusicCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
