/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400240A0
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D3D0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140026B6C (--$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProv.c)
 *     WluiRequestCredentials @ 0x140026D30 (WluiRequestCredentials.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x1400381B8 (IsMinCredGetLogonTypePresent.c)
 *     memcpy_0 @ 0x140039A2E (memcpy_0.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14005DAB8 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140062F14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4Re.c)
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140079E40 (--$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x14007A250 (-FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14007A5AC (-FixGroupMembership@@YAKXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14007AD88 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x14007C1E4 (-IsBoundToCacheTerminal@@YA_NXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x14007DF58 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14008BE2C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
  int v7; // r13d
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // r8d
  void *v12; // r14
  void *v13; // r14
  int v14; // ebx
  unsigned int result; // eax
  _LUID *v16; // rax
  _LUID *v17; // rbx
  unsigned int SwitchUserCredentials; // eax
  __int64 v19; // rbx
  DWORD LastError; // ebx
  DWORD v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // rax
  const void **v25; // rdx
  unsigned int v26; // r8d
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // eax
  unsigned int v31; // r12d
  char *v32; // rax
  char *v33; // rdi
  unsigned __int16 v34; // ax
  unsigned int v35; // r14d
  unsigned __int16 *v36; // rdi
  _LUID v37; // rcx
  _LUID v38; // rax
  unsigned int v39; // [rsp+28h] [rbp-D8h]
  unsigned int v40; // [rsp+38h] [rbp-C8h]
  unsigned int RestrictedLogonInfo; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+44h] [rbp-BCh] BYREF
  void *v43; // [rsp+48h] [rbp-B8h] BYREF
  void *v44; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+58h] [rbp-A8h]
  int v46; // [rsp+60h] [rbp-A0h] BYREF
  int v47; // [rsp+68h] [rbp-98h] BYREF
  _LUID SourceLuid; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v49[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 Src[264]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v51[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v7 = a2;
  v45 = a3;
  *a7 = 0;
  v46 = a3;
  v9 = *((_QWORD *)a1 + 2);
  RestrictedLogonInfo = 0;
  v47 = a2;
  if ( *(_DWORD *)(v9 + 148) == 1 || !(unsigned __int8)IsWinLogonExtPresent(a1, a2) )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() && (unsigned __int8)IsWinLogonExtPresent(v23, v22) )
    {
      v43 = 0LL;
      result = WinStationGetUserCredentials(&v43);
      RestrictedLogonInfo = result;
      if ( result )
        return result;
      v24 = WLAlloc(*((unsigned int *)v43 + 2));
      if ( v24 )
      {
        v25 = (const void **)v43;
        *(_OWORD *)a5 = *(_OWORD *)v43;
        *((_QWORD *)a5 + 2) = v24;
        memcpy_0(v24, v25[2], *((unsigned int *)v25 + 2));
        WinStationFreeUserCredentials(v43);
LABEL_69:
        if ( a6 )
          *a6 = 0;
        return 0;
      }
      WinStationFreeUserCredentials(v43);
    }
    else
    {
      memset_0(v51, 0, 0x208uLL);
      memset_0(v49, 0, 0x208uLL);
      memset_0(Src, 0, 0x208uLL);
      result = FixGroupMembership();
      RestrictedLogonInfo = result;
      if ( result )
        return result;
      if ( !FetchAutoLogonCredentials(a1, Src, v26, &v42, v51, v39, v49, v40)
        && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
         || !(unsigned int)MinCredGetLogonCredentials(Src, 260LL, &v42, v51, 260, v49, 260)) )
      {
        return 13;
      }
      v27 = -1LL;
      v28 = -1LL;
      do
        ++v28;
      while ( Src[v28] );
      v29 = -1LL;
      do
        ++v29;
      while ( v49[v29] );
      v30 = v29 + v28;
      do
        ++v27;
      while ( v51[v27] );
      v31 = 2 * (v27 + v30) + 70;
      v32 = (char *)WLAlloc(v31);
      v17 = (_LUID *)v32;
      if ( v32 )
      {
        v33 = v32 + 64;
        v34 = WluipCopyToUnicodeString(Src, (unsigned __int16 *)v32 + 32, (struct _UNICODE_STRING *)(v32 + 24));
        v35 = HIWORD(v17[3].LowPart) + 64;
        v36 = (unsigned __int16 *)&v33[v34];
        v17[4] = (_LUID)64LL;
        if ( v42 )
        {
          v36 = (unsigned __int16 *)((char *)v36 + WluipCopyToUnicodeString(v51, v36, (struct _UNICODE_STRING *)&v17[1]));
          v37 = (_LUID)v35;
          v35 += HIWORD(v17[1].LowPart);
        }
        else
        {
          v17[1].LowPart = 0;
          v37 = 0LL;
        }
        v17[2] = v37;
        if ( v49[0] )
        {
          WluipCopyToUnicodeString(v49, v36, (struct _UNICODE_STRING *)&v17[5]);
          v38 = (_LUID)v35;
        }
        else
        {
          v17[5].LowPart = 0;
          v38 = 0LL;
        }
        v17[6] = v38;
        v17->LowPart = 2;
        *((_DWORD *)a5 + 2) = v31;
        goto LABEL_68;
      }
    }
    return 14;
  }
  v10 = *((_QWORD *)a1 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88)
    && !IsBoundToCacheTerminal()
    && (unsigned int)IsWinStationConnectAndLockDesktopPresent() )
  {
    v42 = 0;
    SourceLuid = 0LL;
    RestrictedLogonInfo = WinStationGetRestrictedLogonInfo(&v42, &SourceLuid);
    if ( RestrictedLogonInfo )
    {
      WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
      return RestrictedLogonInfo;
    }
    if ( v42 )
    {
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 324LL) = 1;
      v16 = (_LUID *)WLAlloc(0x40uLL);
      v17 = v16;
      if ( v16 )
      {
        v16->LowPart = 84;
        RtlCopyLuid(v16 + 7, &SourceLuid);
        *((_DWORD *)a5 + 2) = 64;
LABEL_68:
        *((_QWORD *)a5 + 2) = v17;
        goto LABEL_69;
      }
      return 14;
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 240LL) )
  {
    wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsageToService();
    SwitchUserCredentials = GetSwitchUserCredentials(a1, a5);
    v19 = *((_QWORD *)a1 + 2);
    RestrictedLogonInfo = SwitchUserCredentials;
    if ( *(_QWORD *)(v19 + 256) )
      UHHeapFree(v19 + 256);
    *(_QWORD *)(v19 + 256) = 0LL;
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 264LL) = -1;
    if ( !RestrictedLogonInfo )
    {
      if ( (*(_BYTE *)a5 & 4) != 0 )
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 372LL) = 1;
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 364LL) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
      }
      return RestrictedLogonInfo;
    }
  }
  v44 = 0LL;
  v43 = 0LL;
  RecordBlackboxInfo(L"WluiRequestCredentials", 1, a1);
  v12 = v43;
  if ( v43 )
  {
    LastError = GetLastError();
    MemoryFree(v12);
    SetLastError(LastError);
  }
  v13 = v44;
  if ( v44 )
  {
    v21 = GetLastError();
    MemoryFree(v13);
    SetLastError(v21);
  }
  v14 = WluiRequestCredentials(v7, v45, v11, 0, (__int64)a5, (__int64)a6, (__int64)&v44, (__int64)&v43);
  RecordBlackboxInfo(L"WluiRequestCredentials", 0, a1);
  WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
    &v47,
    &v46,
    &RestrictedLogonInfo);
  if ( !v14 )
    *a7 = 1;
  if ( v44 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( v43 )
  {
    if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( (*(_BYTE *)a5 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    RestrictedLogonInfo = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v43, 0LL);
    if ( v43 )
      MemoryFree(v43);
  }
  if ( v44 )
    MemoryFree(v44);
  return v14;
}
