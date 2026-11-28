/*
 * XREFs of ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802FDC3C
 * Callers:
 *     ?_PositionChangingTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802FFE00 (-_PositionChangingTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802FF3E8 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_StopPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x180303670 (-_StopPositionChangingTimer@NotesManager@@AEAAXXZ.c)
 */

void __fastcall NotesManager::_HandlePositionChangingTimerReturn(NotesManager *this)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->m_willStickyNotesBeUsingNewApis
    && (int)((double)(clock() - this->m_timeKeeper.m_startTime) / 1000.0 * 1000.0) > 500 )
  {
    NotesManager::_StopPositionChangingTimer(this);
    v2 = NotesManager::_NotifyWindowSizePositionChange(this, &this->m_changingFrameWrapper);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x130Du, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_changingFrameWrapper);
  }
}
