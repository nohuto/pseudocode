/*
 * XREFs of ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x1800815F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180081648 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall NotesManager::PerformDelayedInitialization(NotesManager *this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  if ( SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    *((_BYTE *)this + 188) = pvParam != 0;
  v2 = NotesManager::_ReLaunchApplicationIfPreviouslyOpen((NotesManager *)((char *)this - 72));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC5E,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2,
      v4);
  return 0LL;
}
