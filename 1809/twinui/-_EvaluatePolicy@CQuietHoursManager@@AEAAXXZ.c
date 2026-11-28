/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180087D70
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180055320 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x1800564E8 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180087D10 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x18033F4B0 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x18033F7B0 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x18033FAF0 (-_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z.c)
 */

void __fastcall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  int v2; // ecx
  int v3; // ecx
  CQuietHoursManager *v4; // rcx
  bool v5; // dl
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // ecx

  v2 = *((_DWORD *)this + 47);
  if ( !*((_BYTE *)this + 173) )
  {
    if ( v2 )
    {
      if ( v2 != 2 )
        return;
      goto LABEL_10;
    }
LABEL_9:
    BiChangeSessionState(9LL);
LABEL_10:
    BiChangeSessionState(10LL);
    v5 = 1;
LABEL_33:
    *((_DWORD *)this + 47) = 1;
    CQuietHoursManager::_UploadWakeInfoToSQM(v4, v5);
    return;
  }
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      if ( *((_DWORD *)this + 45) != 1 )
        return;
      v8 = *((_DWORD *)this + 46);
      if ( v8 )
      {
        if ( v8 == 2 )
        {
          v9 = 7LL;
          if ( *((_BYTE *)this + 174) != 1 )
            v9 = 8LL;
          BiChangeSessionState(v9);
          goto LABEL_22;
        }
        return;
      }
LABEL_23:
      v10 = 7LL;
      if ( *((_BYTE *)this + 174) != 1 )
        v10 = 8LL;
      BiChangeSessionState(v10);
      *((_DWORD *)this + 47) = 0;
      return;
    }
    if ( v3 != 1 )
      return;
    v6 = *((_DWORD *)this + 45);
    if ( v6 )
    {
      if ( v6 != 1 )
        return;
      v7 = *((_DWORD *)this + 46);
      if ( !v7 )
        goto LABEL_23;
      if ( v7 != 1 )
        return;
      goto LABEL_10;
    }
LABEL_32:
    BiChangeSessionState(10LL);
    v5 = 0;
    goto LABEL_33;
  }
  v11 = *((_DWORD *)this + 45);
  if ( !v11 )
  {
    BiChangeSessionState(9LL);
    goto LABEL_32;
  }
  if ( v11 != 1 )
    return;
  if ( *((_DWORD *)this + 46) == 1 )
    goto LABEL_9;
  if ( *((_DWORD *)this + 46) == 2 )
  {
LABEL_22:
    BiChangeSessionState(9LL);
    *((_DWORD *)this + 47) = 2;
  }
}
