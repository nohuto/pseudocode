/*
 * XREFs of ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180278618
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x18025AF90 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_363c224f3be70d2b6c5bc935c7c4b5a7___ @ 0x18025570C (Windows--Internal--ComTaskPool--QueueTask__lambda_363c224f3be70d2b6c5bc935c7c4b5a7___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x180274798 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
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
    v8 = 4299LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  v10 = *((_DWORD *)this + 73);
  v11[0] = v14;
  v11[1] = a3;
  v12 = 0;
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_363c224f3be70d2b6c5bc935c7c4b5a7___(
                          v6,
                          v5,
                          v10,
                          (__int64)v11);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4315LL;
    goto LABEL_3;
  }
  return 0LL;
}
