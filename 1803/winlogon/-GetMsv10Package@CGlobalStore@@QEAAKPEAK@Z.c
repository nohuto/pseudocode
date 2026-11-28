/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140012CD0
 * Callers:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012F48 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400131C4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012B54 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x140013854 (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  int v5; // eax
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  NTSTATUS v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+90h] [rbp+18h] BYREF
  HANDLE LsaHandle; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0;
  v16 = 0;
  LsaHandle = 0LL;
  v4 = 0;
  v14 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 116) & 2) == 0 )
  {
    v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    v13 = v5;
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 15;
LABEL_31:
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_e8afbe2c3cf63ff5590ce4a74b8925ac_Traceguids, v5);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
      v8 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 21);
      if ( v8 >= 0 )
      {
        if ( !IsWinStationConnectAndLockDesktopPresent()
          || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v16) )
        {
          v16 = 0;
        }
        if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v14) )
        {
          if ( *(_WORD *)v14 == 1 )
            v4 = *(_DWORD *)(v14 + 8);
          WinStationFreePropertyValue();
        }
        v9 = 32;
        v10 = *((_QWORD *)this + 32);
        if ( v10 && (*(_DWORD *)(v10 + 232) || *(_DWORD *)(v10 + 148) == 3)
          || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v16
          || v4 )
        {
          v9 = 35;
        }
        v11 = CGlobalStore::SetMsv10ProcessOptions(this, 0, v9);
        if ( v11 < 0 )
        {
          v5 = RtlNtStatusToDosError(v11);
          v13 = v5;
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v7 = 17;
            goto LABEL_31;
          }
        }
      }
      else
      {
        v5 = RtlNtStatusToDosError(v8);
        v13 = v5;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 16;
          goto LABEL_31;
        }
      }
    }
  }
  if ( !v13 )
  {
    *((_DWORD *)this + 29) |= 2u;
    *a2 = *((_DWORD *)this + 21);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v13;
}
