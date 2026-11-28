/*
 * XREFs of ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803E759C
 * Callers:
 *     _lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator() @ 0x1803E5E14 (_lambda_4f1e12eb591a67bed2718467b7f0f72c_--operator().c)
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1803E74A8 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803E78A0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18015E36C (WPP_SF_S.c)
 */

__int64 __fastcall CPrivacyUIController::_ShowCameraStateWithLock(CPrivacyUIController *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  signed int Error; // eax

  if ( *((_BYTE *)this + 116) )
    v2 = 4;
  else
    v2 = *((_BYTE *)this + 104) != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids,
      `CPrivacyUIController::_s_CameraPrivacyUIEventToString'::`2'::rgCameraStreamState[v2]);
  }
  if ( PostMessageW(*((HWND *)this + 8), 0x423u, v2, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v3 = Error;
    if ( Error < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids,
        Error);
    }
  }
  return v3;
}
