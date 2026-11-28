/*
 * XREFs of ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803E6340
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b65___ @ 0x1803E5914 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b.c)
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids, a3);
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
    return (unsigned int)CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b65___(
                           (__int64)this - 16,
                           &v7);
  }
  return v5;
}
