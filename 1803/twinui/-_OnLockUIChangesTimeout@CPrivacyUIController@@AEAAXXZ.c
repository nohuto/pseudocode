/*
 * XREFs of ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1803A4E78
 * Callers:
 *     _lambda_cadedee03621c15a945a67d1915c3e4c_::_lambda_invoker_cdecl_ @ 0x1803A2DA0 (_lambda_cadedee03621c15a945a67d1915c3e4c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180102F38 (WPP_SF_S.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803A4F60 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1803A5040 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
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
        (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids,
        v4);
    }
    if ( *((_BYTE *)this + 104) )
      CPrivacyUIController::_StartTimer(this);
  }
  *((_BYTE *)this + 107) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
