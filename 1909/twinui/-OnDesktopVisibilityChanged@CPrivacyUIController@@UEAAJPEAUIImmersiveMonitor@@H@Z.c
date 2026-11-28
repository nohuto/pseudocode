/*
 * XREFs of ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18040F4D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___ @ 0x18040EAFC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa03.c)
 */

__int64 __fastcall CPrivacyUIController::OnDesktopVisibilityChanged(
        CPrivacyUIController *this,
        struct IImmersiveMonitor *a2,
        int a3)
{
  unsigned int v5; // ecx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_27965e2740383d42915a07631f0b349c_Traceguids, a3);
  }
  v5 = 0;
  if ( a3 )
  {
    _InterlockedExchange((volatile __int32 *)this + 24, 1);
  }
  else if ( _InterlockedExchange((volatile __int32 *)this + 24, 0) == 1 )
  {
    LODWORD(v7) = 0;
    *((_QWORD *)&v7 + 1) = (char *)this - 16;
    return (unsigned int)CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___(
                           (__int64)this - 16,
                           &v7);
  }
  return v5;
}
