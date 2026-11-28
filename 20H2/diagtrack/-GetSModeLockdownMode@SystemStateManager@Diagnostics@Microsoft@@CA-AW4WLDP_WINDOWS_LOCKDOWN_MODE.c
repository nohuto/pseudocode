/*
 * XREFs of ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x18018C168
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180189D60 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     _lambda_14726fc2a4ec9f0167340c83db3786e0_::operator() @ 0x18018A398 (_lambda_14726fc2a4ec9f0167340c83db3786e0_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsWldpQueryWindowsLockdownModePresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18018C3F8 (-IsWldpQueryWindowsLockdownModePresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  if ( Microsoft::Diagnostics::OptionalApiHelper::IsWldpQueryWindowsLockdownModePresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180385498) )
  {
    if ( !qword_1803856A0 )
    {
      _o_terminate(v1, v0, v2);
      __debugbreak();
      JUMPOUT(0x18018C22DLL);
    }
    if ( (int)qword_1803856A0(&v6) < 0 )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      {
        v7 = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_1803245C8,
          v4,
          v5,
          (__int64)&v7);
      }
      return 3LL;
    }
    else
    {
      return v6;
    }
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180324605);
    return 0LL;
  }
}
