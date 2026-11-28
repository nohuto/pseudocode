/*
 * XREFs of ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x140080C80
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000AF44 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall CUser::SubscribeForUserPresenceMonitoring(PVOID *CallbackContext)
{
  NTSTATUS v2; // ebx
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, CallbackContext, 0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 71,
           WNF_NASV_USER_PRESENT,
           0,
           UserPresenceWNFCallback,
           CallbackContext,
           0LL,
           0,
           0);
    if ( v2 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 220;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = 219;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, v2);
    }
  }
  return (unsigned int)v2;
}
