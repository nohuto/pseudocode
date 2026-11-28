/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18006C5F0
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18006C554 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180041614 (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     TelIsRestrictivePolicySet @ 0x18006D630 (TelIsRestrictivePolicySet.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x180160624 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1801670B0 (IsPolicyManager_GetPolicyPresent.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B5A88 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

const struct Microsoft::Diagnostics::AuthorizationInfo *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1,
        char a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  int Policy; // eax
  __int64 v8; // r8
  int Dword; // edi
  __int64 v10; // r9
  int *v11; // rax
  unsigned __int8 *v12; // rdx
  int PolicyData; // eax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v16[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int128 v19; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v21; // [rsp+A0h] [rbp+30h] BYREF
  int v22; // [rsp+B0h] [rbp+40h] BYREF
  int v23; // [rsp+B8h] [rbp+48h] BYREF

  *(_DWORD *)a1 = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380850, 0LL, 0LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      a4);
    JUMPOUT(0x18006C8EDLL);
  }
  Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(xmmword_180380850);
  if ( (*((_QWORD *)xmmword_180380850 + 85) & 1) == 0 )
    *(_DWORD *)a1 |= 0x1000u;
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)a1 |= 0x206u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032273C);
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = *(_DWORD *)a1 | 0x400;
    *(_DWORD *)a1 = v6;
    if ( (v6 & 0x1000) != 0 )
    {
      *(_DWORD *)a1 = v6 | 0x20;
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180322775);
    }
    if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
      *(_DWORD *)a1 |= 8u;
    if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
      *(_DWORD *)a1 |= 0x800u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803226D6);
  }
  if ( (a2 & 4) != 0 )
  {
    *(_DWORD *)a1 |= 0x898u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180322709);
  }
  v21 = 0;
  if ( !(unsigned __int8)IsPolicyManager_GetPolicyPresent() || !(unsigned __int8)IsPolicyManager_GetPolicyPresent() )
  {
    *((_QWORD *)&v17 + 1) = 50LL;
    *(_QWORD *)&v17 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
    v18 = *(_OWORD *)&off_1802D87A0;
    v19 = v17;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v19, &v18, &v21);
    goto LABEL_42;
  }
  v15 = 0LL;
  v16[0] = 1;
  v16[1] = 2;
  Policy = PolicyManager_GetPolicy(L"System", L"DisableEnterpriseAuthProxy", v16, &v15);
  v8 = v15;
  Dword = Policy;
  if ( Policy >= 0 )
  {
    if ( *(_DWORD *)(v15 + 8) == 1 )
    {
      v21 = *(_DWORD *)(v15 + 16);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
      {
        v22 = v10;
        v11 = &v22;
        v12 = (unsigned __int8 *)&unk_18032267D;
LABEL_37:
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          v12,
          v8,
          v10,
          (__int64)v11);
        v8 = v15;
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
    {
      v23 = v10;
      v11 = &v23;
      v12 = (unsigned __int8 *)&unk_1803225C5;
      goto LABEL_37;
    }
  }
  if ( v8 )
  {
    PolicyData = PolicyManager_FreeGetPolicyData(v8);
    if ( PolicyData < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        (const char *)(unsigned int)PolicyData);
  }
LABEL_42:
  if ( Dword >= 0 && v21 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032258F);
  }
  else
  {
    *(_DWORD *)a1 |= 0x100u;
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(a1);
  return a1;
}
