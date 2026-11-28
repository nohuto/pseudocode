/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140014F70
 * Callers:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400154D4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14001558C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140015810 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400156B8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  ULONG v5; // eax
  int v6; // eax
  int v7; // edi
  __int64 v8; // rax
  int v9; // esi
  CMachine *v10; // r10
  __int64 v11; // rdx
  _BYTE v13[4]; // [rsp+40h] [rbp-98h] BYREF
  ULONG v14; // [rsp+44h] [rbp-94h]
  int v15; // [rsp+48h] [rbp-90h]
  int v16; // [rsp+4Ch] [rbp-8Ch]
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-88h] BYREF
  HANDLE LsaHandle; // [rsp+58h] [rbp-80h] BYREF
  __int64 v19; // [rsp+60h] [rbp-78h] BYREF
  PVOID Buffer[2]; // [rsp+68h] [rbp-70h] BYREF
  ULONG ReturnBufferLength; // [rsp+78h] [rbp-60h] BYREF
  unsigned int *v22; // [rsp+80h] [rbp-58h]
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+98h] [rbp-40h] BYREF

  Buffer[1] = this;
  v22 = a2;
  v14 = 0;
  v13[0] = 0;
  LsaHandle = 0LL;
  v15 = 0;
  v4 = 0;
  v16 = 0;
  v19 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 172) & 2) != 0 )
    goto LABEL_36;
  v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  v14 = v5;
  if ( v5 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v11 = 15LL;
LABEL_35:
    WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_fc4b16ab590c35f05064156ef30465af_Traceguids, v5);
    goto LABEL_36;
  }
  RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
  v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 21);
  if ( v6 < 0 )
  {
    v5 = RtlNtStatusToDosError(v6);
    v14 = v5;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v11 = 16LL;
    goto LABEL_35;
  }
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v13) )
  {
    v13[0] = 0;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v19) )
  {
    if ( *(_WORD *)v19 == 1 )
    {
      v4 = *(_DWORD *)(v19 + 8);
      v16 = v4;
    }
    WinStationFreePropertyValue();
  }
  v7 = 32;
  v15 = 32;
  v8 = *((_QWORD *)this + 39);
  if ( v8 && (*(_DWORD *)(v8 + 232) || *(_DWORD *)(v8 + 148) == 3)
    || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v13[0]
    || v4 )
  {
    v7 = 35;
    v15 = 35;
  }
  Buffer[0] = 0LL;
  ProtocolStatus = 0;
  ProtocolSubmitBuffer[0] = 12;
  ProtocolSubmitBuffer[1] = v7;
  ProtocolSubmitBuffer[2] = 0;
  v9 = LsaCallAuthenticationPackage(
         *((HANDLE *)this + 8),
         *((_DWORD *)this + 21),
         ProtocolSubmitBuffer,
         0xCu,
         Buffer,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( Buffer[0] )
    LsaFreeReturnBuffer(Buffer[0]);
  if ( v9 >= 0 )
  {
    *((_DWORD *)this + 23) = v7;
    goto LABEL_36;
  }
  v5 = RtlNtStatusToDosError(v9);
  v14 = v5;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v11 = 17LL;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v14 )
  {
    *((_DWORD *)this + 43) |= 2u;
    *a2 = *((_DWORD *)this + 21);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v14;
}
