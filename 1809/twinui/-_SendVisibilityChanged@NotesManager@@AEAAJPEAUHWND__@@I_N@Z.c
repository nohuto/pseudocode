/*
 * XREFs of ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1802E0180
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802C35D0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a09548c4ce273025ad1b71ca9609ebb4___ @ 0x1802BE5A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a09548c4ce273025ad1b71ca9609ebb4___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802DC43C (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendVisibilityChanged(NotesManager *this, HWND a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int ProcessIdFromWindow; // ebx
  __int64 v8; // rdx
  unsigned int v10; // r8d
  _DWORD v11[2]; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(a2, &v14);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4313LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  v10 = *((_DWORD *)this + 71);
  v11[0] = v14;
  v11[1] = a3;
  v12 = 0;
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_a09548c4ce273025ad1b71ca9609ebb4___(
                          v6,
                          v5,
                          v10,
                          (__int64)v11);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4329LL;
    goto LABEL_3;
  }
  return 0LL;
}
