/*
 * XREFs of ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x180411FE4
 * Callers:
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x18040D638 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x180412A48 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x180412CB8 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x180412D54 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x180413204 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_GetMediaPlayBackCommands@CTransportControlsManager@@AEAAJKPEAW4MediaPlaybackCommands@@@Z @ 0x18041548C (-_GetMediaPlayBackCommands@CTransportControlsManager@@AEAAJKPEAW4MediaPlaybackCommands@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::HandleMediaAppCommand(CTransportControlsManager *this, unsigned int a2)
{
  CTransportControlsManager *v4; // rcx
  PVOID *v5; // rcx
  int MediaPlayBackCommands; // ebx
  int v7; // eax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = (CTransportControlsManager *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, a2);
    v4 = (CTransportControlsManager *)WPP_GLOBAL_Control;
  }
  if ( a2 == 11 )
  {
    v7 = CTransportControlsManager::OnNext(this);
  }
  else if ( a2 == 12 )
  {
    v7 = CTransportControlsManager::OnPrevious(this);
  }
  else if ( a2 == 14 || a2 > 0x2D && a2 <= 0x2F )
  {
    MediaPlayBackCommands = CTransportControlsManager::_GetMediaPlayBackCommands(
                              v4,
                              a2,
                              (enum MediaPlaybackCommands *)&v9);
    if ( MediaPlayBackCommands < 0 )
      goto LABEL_18;
    v7 = CTransportControlsManager::OnPlayPause(this, v9);
  }
  else
  {
    MediaPlayBackCommands = CTransportControlsManager::_GetMediaPlayBackCommands(
                              v4,
                              a2,
                              (enum MediaPlaybackCommands *)&v9);
    if ( MediaPlayBackCommands < 0 )
      goto LABEL_18;
    v7 = CTransportControlsManager::OnOtherMediaCommand(this, v9);
  }
  MediaPlayBackCommands = v7;
  if ( v7 >= 0 )
    return (unsigned int)MediaPlayBackCommands;
  v5 = (PVOID *)WPP_GLOBAL_Control;
LABEL_18:
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    WPP_SF_d((__int64)v5[2], 0x2Fu, (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, MediaPlayBackCommands);
  return (unsigned int)MediaPlayBackCommands;
}
