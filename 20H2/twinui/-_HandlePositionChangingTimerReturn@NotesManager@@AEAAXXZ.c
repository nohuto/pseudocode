/*
 * XREFs of ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802CC7D4
 * Callers:
 *     ?_PositionChangingTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802CE990 (-_PositionChangingTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802CDF58 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_StopPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x1802D20B4 (-_StopPositionChangingTimer@NotesManager@@AEAAXXZ.c)
 */

void __fastcall NotesManager::_HandlePositionChangingTimerReturn(NotesManager *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 680) && (int)((double)(clock() - *((_DWORD *)this + 138)) / 1000.0 * 1000.0) > 500 )
  {
    NotesManager::_StopPositionChangingTimer(this);
    v2 = NotesManager::_NotifyWindowSizePositionChange(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1329,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 68);
  }
}
