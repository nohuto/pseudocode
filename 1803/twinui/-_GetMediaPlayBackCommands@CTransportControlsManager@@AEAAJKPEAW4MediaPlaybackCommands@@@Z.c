/*
 * XREFs of ?_GetMediaPlayBackCommands@CTransportControlsManager@@AEAAJKPEAW4MediaPlaybackCommands@@@Z @ 0x1803A9860
 * Callers:
 *     ?HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z @ 0x1803A6754 (-HandleMediaAppCommand@CTransportControlsManager@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransportControlsManager::_GetMediaPlayBackCommands(
        CTransportControlsManager *this,
        unsigned int a2,
        enum MediaPlaybackCommands *a3)
{
  __int64 result; // rax
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx

  result = 0LL;
  if ( a2 <= 0x2F )
  {
    if ( a2 == 47 )
    {
      *(_DWORD *)a3 = 1;
      return result;
    }
    v4 = a2 - 11;
    if ( !v4 )
    {
      *(_DWORD *)a3 = 6;
      return result;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      *(_DWORD *)a3 = 7;
      return result;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *(_DWORD *)a3 = 2;
      return result;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      *(_DWORD *)a3 = 10;
      return result;
    }
    if ( v7 == 32 )
    {
      *(_DWORD *)a3 = 0;
      return result;
    }
    return 2147549183LL;
  }
  v8 = a2 - 48;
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
          *(_DWORD *)a3 = 9;
        }
        else
        {
          *(_DWORD *)a3 = 8;
        }
      }
      else
      {
        *(_DWORD *)a3 = 5;
      }
    }
    else
    {
      *(_DWORD *)a3 = 4;
    }
  }
  else
  {
    *(_DWORD *)a3 = 3;
  }
  return result;
}
