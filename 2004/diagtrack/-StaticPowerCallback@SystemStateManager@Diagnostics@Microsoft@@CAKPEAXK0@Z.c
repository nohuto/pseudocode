/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801949F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180005530 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180042D70 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180110560 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18014AC54 (McTemplateU0zt_EventWriteTransfer.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1802512D0 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        const struct _GUID *a3)
{
  __int64 v4; // r8
  bool v5; // bl
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // rax
  const char *v9; // r9
  __int64 v10; // r8
  bool v11; // si
  bool v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BOOL v18; // [rsp+60h] [rbp+8h] BYREF
  BOOL v19; // [rsp+68h] [rbp+10h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 == 32787 )
  {
    if ( InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
    {
      v5 = *(_DWORD *)(v4 + 20) == 1;
      if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x200000400LL) )
      {
        v8 = "Enter";
        if ( !v5 )
          v8 = "Exit";
        v20 = (__int64)v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (int)&CallbackContext,
          (int)&unk_1803225F3,
          v6,
          v7,
          (const wchar_t **)&v20);
      }
      *((_BYTE *)this + 216) = v5;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
        McTemplateU0zt_EventWriteTransfer(
          (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
          (__int64)&Service_InConnectedStandby,
          (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180382AD6],
          v5);
      try
      {
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x72,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          v9);
      }
    }
    else if ( InlineIsEqualGUID((const struct _GUID *)v4, &GUID_GLOBAL_USER_PRESENCE) )
    {
      v11 = *((_QWORD *)this + 30) & 1;
      v12 = *(_DWORD *)(v10 + 20) == 0;
      *((_QWORD *)this + 30) = v12 | (2 * GetTickCount64());
      if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x200000400LL) )
      {
        v19 = v12;
        v18 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          byte_180322593,
          v14,
          v15,
          (__int64)&v18,
          (__int64)&v19);
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A20, 0LL, 0LL) )
        Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(xmmword_180382A20, v11, v12);
    }
  }
  return 0LL;
}
