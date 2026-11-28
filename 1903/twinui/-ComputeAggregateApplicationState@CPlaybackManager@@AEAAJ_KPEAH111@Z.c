/*
 * XREFs of ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180357838
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1803576C0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x18008359C (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 */

__int64 __fastcall CPlaybackManager::ComputeAggregateApplicationState(
        CPlaybackManager *this,
        CPlaybackManager::ComputeAggregateApplicationState::__l2::<lambda_c785ec2fede345fb65fc7503a339b520> *hostId,
        int *pfRunning,
        int *pfVisible,
        int *pfForeground,
        int *pfInteractive)
{
  int *v6; // rsi
  int *v8; // r14
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-30h]
  _OWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int fForeground; // [rsp+90h] [rbp+30h] BYREF
  int fInteractive; // [rsp+98h] [rbp+38h] BYREF

  *pfRunning = 0;
  v6 = pfForeground;
  v8 = pfInteractive;
  *pfVisible = 0;
  LODWORD(pfForeground) = 0;
  *v6 = 0;
  *v8 = 0;
  LODWORD(pfInteractive) = 0;
  fForeground = 0;
  fInteractive = 0;
  *(_QWORD *)&v11 = &pfForeground;
  *((_QWORD *)&v11 + 1) = &pfInteractive;
  *(_QWORD *)&v12 = &fForeground;
  *((_QWORD *)&v12 + 1) = &fInteractive;
  v13[0] = v11;
  v13[1] = v12;
  result = CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
             (unsigned __int64)this,
             hostId,
             (IImmersiveApplication *)v13);
  if ( (int)result >= 0 )
  {
    *pfRunning = (int)pfForeground;
    *pfVisible = (int)pfInteractive;
    *v6 = fForeground;
    *v8 = fInteractive;
  }
  return result;
}
