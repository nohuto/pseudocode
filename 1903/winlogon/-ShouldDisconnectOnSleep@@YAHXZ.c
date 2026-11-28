/*
 * XREFs of ?ShouldDisconnectOnSleep@@YAHXZ @ 0x1400353D0
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140033220 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 */

__int64 ShouldDisconnectOnSleep(void)
{
  CMachine *v0; // rcx
  __int64 v2; // rdx

  if ( !qword_1400B7DF0 )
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
  if ( *((_DWORD *)qword_1400B7DF0 + 130) != 2 )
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
    WPP_SF_(*((_QWORD *)v0 + 2), v2, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
  }
  return 1LL;
}
