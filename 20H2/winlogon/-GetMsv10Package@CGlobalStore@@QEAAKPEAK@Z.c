/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140008D10
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009160 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x14000AAC4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000AB7C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000A944 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AF9C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  ULONG v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rax
  int v11; // esi
  CMachine *v12; // r10
  __int64 v13; // rdx
  _BYTE v15[4]; // [rsp+40h] [rbp-98h] BYREF
  ULONG v16; // [rsp+44h] [rbp-94h]
  int v17; // [rsp+48h] [rbp-90h]
  int v18; // [rsp+4Ch] [rbp-8Ch]
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-88h] BYREF
  HANDLE LsaHandle; // [rsp+58h] [rbp-80h] BYREF
  __int64 v21; // [rsp+60h] [rbp-78h] BYREF
  PVOID Buffer[2]; // [rsp+68h] [rbp-70h] BYREF
  ULONG ReturnBufferLength; // [rsp+78h] [rbp-60h] BYREF
  unsigned int *v24; // [rsp+80h] [rbp-58h]
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+98h] [rbp-40h] BYREF

  Buffer[1] = this;
  v24 = a2;
  v16 = 0;
  v15[0] = 0;
  LsaHandle = 0LL;
  v17 = 0;
  v4 = 0;
  v18 = 0;
  v21 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 172) & 2) != 0 )
    goto LABEL_36;
  v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  v16 = v5;
  if ( v5 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v13 = 15LL;
LABEL_35:
    WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids, v5);
    goto LABEL_36;
  }
  RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
  v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 21);
  if ( v6 < 0 )
  {
    v5 = RtlNtStatusToDosError(v6);
    v16 = v5;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v13 = 16LL;
    goto LABEL_35;
  }
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v8, v7)
    || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v15) )
  {
    v15[0] = 0;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v21) )
  {
    if ( *(_WORD *)v21 == 1 )
    {
      v4 = *(_DWORD *)(v21 + 8);
      v18 = v4;
    }
    WinStationFreePropertyValue();
  }
  v9 = 32;
  v17 = 32;
  v10 = *((_QWORD *)this + 39);
  if ( v10 && (*(_DWORD *)(v10 + 232) || *(_DWORD *)(v10 + 148) == 3)
    || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v15[0]
    || v4 )
  {
    v9 = 35;
    v17 = 35;
  }
  Buffer[0] = 0LL;
  ProtocolStatus = 0;
  ProtocolSubmitBuffer[0] = 12;
  ProtocolSubmitBuffer[1] = v9;
  ProtocolSubmitBuffer[2] = 0;
  v11 = LsaCallAuthenticationPackage(
          *((HANDLE *)this + 8),
          *((_DWORD *)this + 21),
          ProtocolSubmitBuffer,
          0xCu,
          Buffer,
          &ReturnBufferLength,
          &ProtocolStatus);
  if ( Buffer[0] )
    LsaFreeReturnBuffer(Buffer[0]);
  if ( v11 >= 0 )
  {
    *((_DWORD *)this + 23) = v9;
    goto LABEL_36;
  }
  v5 = RtlNtStatusToDosError(v11);
  v16 = v5;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v13 = 17LL;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v16 )
  {
    *((_DWORD *)this + 43) |= 2u;
    *a2 = *((_DWORD *)this + 21);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v16;
}
