/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140015F3C
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016950 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiRequestCredentials @ 0x14001CDB4 (WluiRequestCredentials.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003BAB0 (IsMinCredGetLogonTypePresent.c)
 *     memcpy_0 @ 0x14003CB9E (memcpy_0.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140061CB8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140063D54 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400696F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14008340C (--$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x140083A94 (-FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x140083E48 (-FixGroupMembership@@YAKXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140084858 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x140085E64 (-IsBoundToCacheTerminal@@YA_NXZ.c)
 *     ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x140087CD0 (-WaitForBootshRunOnceComplete@@YAXXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x140088044 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     WluiFreeMemory @ 0x14009577C (WluiFreeMemory.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

unsigned int __fastcall RequestCredentials(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // r12
  __int64 v14; // r12
  int v15; // r12d
  unsigned int v16; // r15d
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r8d
  int v22; // r9d
  unsigned int result; // eax
  __int64 v24; // rcx
  _LUID *v25; // rax
  _LUID *v26; // rbx
  unsigned int SwitchUserCredentials; // eax
  __int64 v28; // rbx
  DWORD LastError; // ebx
  DWORD v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  void *v33; // rax
  __int64 v34; // rdx
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  int v39; // eax
  unsigned int v40; // r12d
  char *v41; // rax
  char *v42; // rsi
  unsigned __int16 v43; // ax
  unsigned int v44; // r14d
  unsigned __int16 *v45; // rsi
  _LUID v46; // rcx
  _LUID v47; // rax
  unsigned int v48; // [rsp+28h] [rbp-D8h]
  unsigned int v49; // [rsp+38h] [rbp-C8h]
  int v50; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int RestrictedLogonInfo; // [rsp+50h] [rbp-B0h] BYREF
  int v53; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v54; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+60h] [rbp-A0h] BYREF
  _LUID SourceLuid; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v57[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 Src[264]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v59[264]; // [rsp+490h] [rbp+390h] BYREF

  v8 = 0;
  v53 = a3;
  *a7 = 0;
  v9 = *((_QWORD *)a1 + 2);
  v54 = a2;
  if ( *(_DWORD *)(v9 + 148) == 1 || !(unsigned __int8)IsWinLogonExtPresent(a1, a2) )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(a1, a2)
      && (unsigned __int8)IsWinLogonExtPresent(v32, v31) )
    {
      v51 = 0LL;
      result = WinStationGetUserCredentials(&v51);
      if ( !result )
      {
        v33 = WLAlloc(*(unsigned int *)(v51 + 8));
        if ( v33 )
        {
          v34 = v51;
          *(_OWORD *)a5 = *(_OWORD *)v51;
          *((_QWORD *)a5 + 2) = v33;
          memcpy_0(v33, *(const void **)(v34 + 16), *(unsigned int *)(v34 + 8));
          WinStationFreeUserCredentials(v51);
          goto LABEL_72;
        }
        WinStationFreeUserCredentials(v51);
        return 14;
      }
    }
    else
    {
      memset_0(v59, 0, 0x208uLL);
      memset_0(v57, 0, 0x208uLL);
      memset_0(Src, 0, 0x208uLL);
      WaitForBootshRunOnceComplete();
      result = FixGroupMembership();
      if ( !result )
      {
        if ( !FetchAutoLogonCredentials(a1, Src, v35, &v50, v59, v48, v57, v49)
          && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
           || !(unsigned int)MinCredGetLogonCredentials(Src, 260LL, &v50, v59, 260, v57, 260)) )
        {
          return 13;
        }
        v36 = -1LL;
        v37 = -1LL;
        do
          ++v37;
        while ( Src[v37] );
        v38 = -1LL;
        do
          ++v38;
        while ( v57[v38] );
        v39 = v38 + v37;
        do
          ++v36;
        while ( v59[v36] );
        v40 = 2 * (v36 + v39) + 70;
        v41 = (char *)WLAlloc(v40);
        v26 = (_LUID *)v41;
        if ( v41 )
        {
          v42 = v41 + 64;
          v43 = WluipCopyToUnicodeString(Src, (unsigned __int16 *)v41 + 32, (struct _UNICODE_STRING *)(v41 + 24));
          v44 = HIWORD(v26[3].LowPart) + 64;
          v45 = (unsigned __int16 *)&v42[v43];
          v26[4] = (_LUID)64LL;
          if ( v50 )
          {
            v45 = (unsigned __int16 *)((char *)v45
                                     + WluipCopyToUnicodeString(v59, v45, (struct _UNICODE_STRING *)&v26[1]));
            v46 = (_LUID)v44;
            v44 += HIWORD(v26[1].LowPart);
          }
          else
          {
            v26[1].LowPart = 0;
            v46 = 0LL;
          }
          v26[2] = v46;
          if ( v57[0] )
          {
            WluipCopyToUnicodeString(v57, v45, (struct _UNICODE_STRING *)&v26[5]);
            v47 = (_LUID)v44;
          }
          else
          {
            v26[5].LowPart = 0;
            v47 = 0LL;
          }
          v26[6] = v47;
          v26->LowPart = 2;
          *((_DWORD *)a5 + 2) = v40;
          goto LABEL_71;
        }
        return 14;
      }
    }
  }
  else
  {
    v10 = *((_QWORD *)a1 + 2);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88)
      && !IsBoundToCacheTerminal()
      && (unsigned int)IsWinStationConnectAndLockDesktopPresent(v24, v11) )
    {
      v50 = 0;
      SourceLuid = 0LL;
      RestrictedLogonInfo = WinStationGetRestrictedLogonInfo(&v50, &SourceLuid);
      v8 = RestrictedLogonInfo;
      if ( RestrictedLogonInfo )
      {
        WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
        return v8;
      }
      if ( v50 )
      {
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 324LL) = 1;
        v25 = (_LUID *)WLAlloc(0x40uLL);
        v26 = v25;
        if ( v25 )
        {
          v25->LowPart = 84;
          RtlCopyLuid(v25 + 7, &SourceLuid);
          *((_DWORD *)a5 + 2) = 64;
LABEL_71:
          *((_QWORD *)a5 + 2) = v26;
LABEL_72:
          if ( a6 )
            *a6 = 0;
          return 0;
        }
        return 14;
      }
    }
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 240LL) )
    {
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        v11);
      SwitchUserCredentials = GetSwitchUserCredentials(a1, a5);
      v28 = *((_QWORD *)a1 + 2);
      v8 = SwitchUserCredentials;
      if ( *(_QWORD *)(v28 + 256) )
        UHHeapFree((LPVOID *)(v28 + 256));
      *(_QWORD *)(v28 + 256) = 0LL;
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 264LL) = -1;
      if ( !v8 )
      {
        if ( (*(_BYTE *)a5 & 4) != 0 )
          *(_DWORD *)(*((_QWORD *)a1 + 2) + 372LL) = 1;
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 364LL) = 1;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
        }
        return 0;
      }
    }
    v55 = 0LL;
    v51 = 0LL;
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, a1);
    v13 = v51;
    if ( v51 )
    {
      LastError = GetLastError();
      WluiFreeMemory(v13);
      SetLastError(LastError);
    }
    v14 = v55;
    if ( v55 )
    {
      v30 = GetLastError();
      WluiFreeMemory(v14);
      SetLastError(v30);
    }
    v15 = v53;
    v16 = v54;
    v17 = WluiRequestCredentials(v54, v53, v12, 0, (__int64)a5, (__int64)a6, (__int64)&v55, (__int64)&v51);
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, a1);
    v20 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                        v18,
                        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
          + 1);
    if ( *(_DWORD *)v20 > 5u )
    {
      v19 = 0x400000000000LL;
      if ( (*(_QWORD *)(v20 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v20 + 24) & 0x400000000000LL) == *(_QWORD *)(v20 + 24) )
      {
        SourceLuid = (_LUID)0x1000000LL;
        v54 = v8;
        v53 = v15;
        RestrictedLogonInfo = v16;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v20,
          (unsigned int)&unk_1400A7F60,
          v21,
          v22,
          (__int64)&RestrictedLogonInfo,
          (__int64)&v53,
          (__int64)&v54,
          (__int64)&SourceLuid);
      }
    }
    if ( !v17 )
      *a7 = 1;
    if ( v55 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v20, v19);
    if ( v51 )
    {
      if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
        MicrosoftTelemetryAssertTriggeredNoArgs(v20, v19);
      if ( (*(_BYTE *)a5 & 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v20, v19);
      CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v51, 0LL);
      if ( v51 )
        WluiFreeMemory(v51);
    }
    if ( v55 )
      WluiFreeMemory(v55);
    return v17;
  }
  return result;
}
