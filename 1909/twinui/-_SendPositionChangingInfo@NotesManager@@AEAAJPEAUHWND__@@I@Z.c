/*
 * XREFs of ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802FF780
 * Callers:
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802FE444 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180300AB4 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502___ @ 0x1802DB374 (Windows--Internal--ComTaskPool--QueueTask__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802FB968 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendPositionChangingInfo(NotesManager *this, HWND a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int ProcessIdFromWindow; // ebx
  __int64 v8; // rdx
  unsigned int v10; // r8d
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(a2, &v13);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4674LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  v10 = *((_DWORD *)this + 73);
  v11 = __PAIR64__(a3, v13);
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502___(
                          v6,
                          v5,
                          v10,
                          &v11);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4690LL;
    goto LABEL_3;
  }
  return 0LL;
}
