/*
 * XREFs of ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1804105C8
 * Callers:
 *     _lambda_17bc2b55e0aeae284309992fbacd8688_::_lambda_invoker_cdecl_ @ 0x18040E4D0 (_lambda_17bc2b55e0aeae284309992fbacd8688_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804106BC (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1804107A8 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

void __fastcall CPrivacyUIController::_OnLockUIChangesTimeout(CPrivacyUIController *this)
{
  bool v2; // zf
  char v3; // al
  const wchar_t *v4; // r9
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, (RTL_SRWLOCK *)this + 12);
  v2 = *((_BYTE *)this + 107) == 0;
  *((_BYTE *)this + 106) = 0;
  if ( v2 || (v3 = *((_BYTE *)this + 105), *((_BYTE *)this + 104) == v3) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 11), 0LL, 0, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_27965e2740383d42915a07631f0b349c_Traceguids);
    }
  }
  else
  {
    *((_BYTE *)this + 104) = v3;
    CPrivacyUIController::_ShowCameraStateWithLock(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = L"on";
      if ( !*((_BYTE *)this + 104) )
        v4 = L"off";
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_27965e2740383d42915a07631f0b349c_Traceguids,
        v4);
    }
    if ( *((_BYTE *)this + 104) )
      CPrivacyUIController::_StartTimer(this);
  }
  *((_BYTE *)this + 107) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
