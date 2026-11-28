/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1802DC8F0
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003E780 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18003E83C (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1802DC060 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1802DC620 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1802DCD08 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 * Callees:
 *     ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x1802DD078 (-_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z.c)
 */

void __fastcall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  int v2; // ecx
  CQuietHoursManager *v3; // rcx
  bool v4; // dl
  int v5; // ecx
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
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( !v2 )
  {
    v11 = *((_DWORD *)this + 45);
    if ( !v11 )
    {
      BiChangeSessionState(9LL);
LABEL_31:
      BiChangeSessionState(10LL);
      v4 = 0;
      goto LABEL_32;
    }
    if ( v11 != 1 )
      return;
    if ( *((_DWORD *)this + 46) == 1 )
    {
LABEL_5:
      BiChangeSessionState(9LL);
LABEL_6:
      BiChangeSessionState(10LL);
      v4 = 1;
LABEL_32:
      *((_DWORD *)this + 47) = 1;
      CQuietHoursManager::_UploadWakeInfoToSQM(v3, v4);
      return;
    }
    if ( *((_DWORD *)this + 46) != 2 )
      return;
LABEL_21:
    BiChangeSessionState(9LL);
    *((_DWORD *)this + 47) = 2;
    return;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    if ( *((_DWORD *)this + 45) != 1 )
      return;
    v8 = *((_DWORD *)this + 46);
    if ( !v8 )
      goto LABEL_22;
    if ( v8 != 2 )
      return;
    v9 = 7LL;
    if ( *((_BYTE *)this + 174) != 1 )
      v9 = 8LL;
    BiChangeSessionState(v9);
    goto LABEL_21;
  }
  if ( v5 != 1 )
    return;
  v6 = *((_DWORD *)this + 45);
  if ( !v6 )
    goto LABEL_31;
  if ( v6 != 1 )
    return;
  v7 = *((_DWORD *)this + 46);
  if ( v7 )
  {
    if ( v7 != 1 )
      return;
    goto LABEL_6;
  }
LABEL_22:
  v10 = 7LL;
  if ( *((_BYTE *)this + 174) != 1 )
    v10 = 8LL;
  BiChangeSessionState(v10);
  *((_DWORD *)this + 47) = 0;
}
