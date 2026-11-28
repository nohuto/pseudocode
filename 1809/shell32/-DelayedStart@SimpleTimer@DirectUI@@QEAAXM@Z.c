/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1802CC960
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1802CBD20 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802D3B24 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF744 (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF7B8 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1802D3018 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // eax
  int v5; // xmm1_4
  int v6; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v7[5]; // [rsp+24h] [rbp-44h] BYREF
  void (__fastcall *v8)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  DirectUI::SimpleTimer *v9; // [rsp+40h] [rbp-28h]

  DirectUI::SimpleTimer::Stop(this);
  v6 = 40;
  memset_0(v7, 0, 0x24uLL);
  v4 = *((_DWORD *)this + 5);
  v5 = *((_DWORD *)this + 4);
  v7[4] = -1;
  v7[3] = v4;
  v8 = DirectUI::SimpleTimer::s_ActionCallback;
  *(float *)v7 = a2;
  v7[1] = 0;
  v7[2] = v5;
  v9 = this;
  *(_QWORD *)this = CreateAction(&v6);
}
