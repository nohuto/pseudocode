/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140012B0C
 * Callers:
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140012E3C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140013530 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140013660 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012F5C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  ULONG v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rax
  int v10; // esi
  CSession *v11; // r10
  __int64 v12; // rdx
  _BYTE v14[4]; // [rsp+40h] [rbp-98h] BYREF
  ULONG v15; // [rsp+44h] [rbp-94h]
  int v16; // [rsp+48h] [rbp-90h]
  int v17; // [rsp+4Ch] [rbp-8Ch]
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-88h] BYREF
  HANDLE LsaHandle; // [rsp+58h] [rbp-80h] BYREF
  __int64 v20; // [rsp+60h] [rbp-78h] BYREF
  PVOID Buffer[2]; // [rsp+68h] [rbp-70h] BYREF
  ULONG ReturnBufferLength; // [rsp+78h] [rbp-60h] BYREF
  unsigned int *v23; // [rsp+80h] [rbp-58h]
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+98h] [rbp-40h] BYREF

  Buffer[1] = this;
  v23 = a2;
  v15 = 0;
  v14[0] = 0;
  LsaHandle = 0LL;
  v16 = 0;
  v4 = 0;
  v17 = 0;
  v20 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 116) & 2) != 0 )
    goto LABEL_36;
  v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  v15 = v5;
  if ( v5 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v12 = 15LL;
LABEL_35:
    WPP_SF_D(*((_QWORD *)v11 + 2), v12, &WPP_c928184b38c934f1941da70e2db75c5b_Traceguids, v5);
    goto LABEL_36;
  }
  RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
  v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 21);
  if ( v6 < 0 )
  {
    v5 = RtlNtStatusToDosError(v6);
    v15 = v5;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v12 = 16LL;
    goto LABEL_35;
  }
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v7)
    || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v14) )
  {
    v14[0] = 0;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v20) )
  {
    if ( *(_WORD *)v20 == 1 )
    {
      v4 = *(_DWORD *)(v20 + 8);
      v17 = v4;
    }
    WinStationFreePropertyValue();
  }
  v8 = 32;
  v16 = 32;
  v9 = *((_QWORD *)this + 32);
  if ( v9 && (*(_DWORD *)(v9 + 232) || *(_DWORD *)(v9 + 148) == 3)
    || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v14[0]
    || v4 )
  {
    v8 = 35;
    v16 = 35;
  }
  Buffer[0] = 0LL;
  ProtocolStatus = 0;
  ProtocolSubmitBuffer[0] = 12;
  ProtocolSubmitBuffer[1] = v8;
  ProtocolSubmitBuffer[2] = 0;
  v10 = LsaCallAuthenticationPackage(
          *((HANDLE *)this + 8),
          *((_DWORD *)this + 21),
          ProtocolSubmitBuffer,
          0xCu,
          Buffer,
          &ReturnBufferLength,
          &ProtocolStatus);
  if ( Buffer[0] )
    LsaFreeReturnBuffer(Buffer[0]);
  if ( v10 >= 0 )
  {
    *((_DWORD *)this + 23) = v8;
    goto LABEL_36;
  }
  v5 = RtlNtStatusToDosError(v10);
  v15 = v5;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v12 = 17LL;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v15 )
  {
    *((_DWORD *)this + 29) |= 2u;
    *a2 = *((_DWORD *)this + 21);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v15;
}
