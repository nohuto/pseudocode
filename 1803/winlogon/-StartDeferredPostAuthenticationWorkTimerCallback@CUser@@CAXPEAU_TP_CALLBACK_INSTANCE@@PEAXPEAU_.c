/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400466D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14004511C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x140047D90 (-UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        HANDLE *a2,
        PTP_TIMER a3)
{
  CMachine *v4; // rcx
  CMachine *v5; // rcx
  _TP_WAIT *v6; // rcx
  HANDLE v7; // rdx
  _TP_WAIT *v8; // rcx
  HANDLE v9; // rdx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 0x73u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  CUser::UpdateProfileFromLsaLogonSession((CUser *)a2);
  if ( WaitForSingleObject(a2[38], 0) )
    goto LABEL_14;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    goto LABEL_19;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x74u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
LABEL_14:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x20) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 0x75u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
LABEL_19:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)a2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x76u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  v6 = (_TP_WAIT *)a2[39];
  if ( v6 )
  {
    v7 = a2[38];
    if ( v7 )
      TpSetWait(v6, v7, 0LL);
  }
  v8 = (_TP_WAIT *)a2[41];
  if ( v8 )
  {
    v9 = a2[40];
    if ( v9 )
      TpSetWait(v8, v9, 0LL);
  }
}
