/*
 * XREFs of ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140077B98
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000E1A8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall CUser::SubscribeForDisplayRequestActivity(PVOID *CallbackContext)
{
  NTSTATUS v2; // ebx
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_PO_DISPLAY_REQUEST_ACTIVE,
         (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 74,
           WNF_PO_DISPLAY_REQUEST_ACTIVE,
           0,
           (PWNF_USER_CALLBACK)DisplayRequestActivityWNFCallback,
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
        v4 = 222;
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
      v4 = 221;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v2);
    }
  }
  return (unsigned int)v2;
}
