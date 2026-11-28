/*
 * XREFs of ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180300720
 * Callers:
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802FF3E8 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502___ @ 0x1802DC364 (Windows--Internal--ComTaskPool--QueueTask__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802FC90C (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

__int64 __fastcall NotesManager::_SendPositionChangingInfo(NotesManager *this, HWND hwnd, unsigned int viewId)
{
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  HRESULT ProcessIdFromWindow; // ebx
  unsigned int v8; // edx
  unsigned int m_callbackCallingContext; // r8d
  NotesManager::_SendPositionChangingInfo::__l2::<lambda_50bf41ad4fa1c64ad0e7b24d09c5b502> options; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int processId; // [rsp+58h] [rbp+20h] BYREF

  processId = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(hwnd, &processId);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4674;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  m_callbackCallingContext = this->m_callbackCallingContext;
  options.processId = processId;
  options.viewId = viewId;
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_50bf41ad4fa1c64ad0e7b24d09c5b502___(
                          v6,
                          v5,
                          m_callbackCallingContext,
                          (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)&options);
  if ( ProcessIdFromWindow < 0 )
  {
    v8 = 4690;
    goto LABEL_3;
  }
  return 0LL;
}
