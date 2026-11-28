/*
 * XREFs of ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012F48
 * Callers:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400131C4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140017600 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024820 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025B20 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012B54 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140012CD0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 */

__int64 __fastcall CGlobalStore::GetNegotiatePackage(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // eax
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 116) & 1) == 0 )
  {
    v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    if ( v4 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 13;
LABEL_7:
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_e8afbe2c3cf63ff5590ce4a74b8925ac_Traceguids, v4);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "Negotiate");
      v7 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 20);
      if ( v7 >= 0 )
      {
        CGlobalStore::GetMsv10Package(this, (unsigned int *)&LsaHandle);
      }
      else
      {
        v4 = RtlNtStatusToDosError(v7);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 14;
          goto LABEL_7;
        }
      }
    }
  }
  if ( !v4 )
  {
    *((_DWORD *)this + 29) |= 1u;
    *a2 = *((_DWORD *)this + 20);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}
