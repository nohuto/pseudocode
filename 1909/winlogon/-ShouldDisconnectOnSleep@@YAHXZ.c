/*
 * XREFs of ?ShouldDisconnectOnSleep@@YAHXZ @ 0x140049A50
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400478A0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

__int64 ShouldDisconnectOnSleep(void)
{
  CMachine *v0; // rcx
  __int64 v2; // rdx

  if ( !qword_1400C1E00 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v2 = 18LL;
    goto LABEL_12;
  }
  if ( *((_DWORD *)qword_1400C1E00 + 130) != 2 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v2 = 19LL;
LABEL_12:
    WPP_SF_(*((_QWORD *)v0 + 2), v2, &WPP_d405db60afca32df1950349b3709e64d_Traceguids);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_d405db60afca32df1950349b3709e64d_Traceguids);
  }
  return 1LL;
}
