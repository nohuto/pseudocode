/*
 * XREFs of ?_GetMediaPlayBackCommands@CTransportControlsManager@@AEAAJKPEAW4MediaPlaybackCommands@@@Z @ 0x18041029C
 * Callers:
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x18040CDF4 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransportControlsManager::_GetMediaPlayBackCommands(
        CTransportControlsManager *this,
        unsigned int dwAppMediaCommand,
        MediaPlaybackCommands *pCmd)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx

  result = 0LL;
  if ( dwAppMediaCommand <= 0x2F )
  {
    if ( dwAppMediaCommand == 47 )
    {
      *pCmd = MediaPlaybackCommand_Pause;
      return result;
    }
    v4 = dwAppMediaCommand - 11;
    if ( !v4 )
    {
      *pCmd = MediaPlaybackCommand_Next;
      return result;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      *pCmd = MediaPlaybackCommand_Previous;
      return result;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *pCmd = MediaPlaybackCommand_Stop;
      return result;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      *pCmd = MediaPlaybackCommand_PlayPauseToggle;
      return result;
    }
    if ( v7 == 32 )
    {
      *pCmd = MediaPlaybackCommand_Play;
      return result;
    }
    return 2147549183LL;
  }
  v8 = dwAppMediaCommand - 48;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
            return 2147549183LL;
          *pCmd = MediaPlaybackCommand_ChannelDown;
        }
        else
        {
          *pCmd = MediaPlaybackCommand_ChannelUp;
        }
      }
      else
      {
        *pCmd = MediaPlaybackCommand_Rewind;
      }
    }
    else
    {
      *pCmd = MediaPlaybackCommand_FastForward;
    }
  }
  else
  {
    *pCmd = MediaPlaybackCommand_Record;
  }
  return result;
}
