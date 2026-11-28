/*
 * XREFs of _lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_::operator() @ 0x180192900
 * Callers:
 *     wistd::__function::__func__lambda_3a1ad51ae0b9ce03bf47dac11aab5e97__void___cdecl(int_const_&)_::operator() @ 0x180193520 (wistd--__function--__func__lambda_3a1ad51ae0b9ce03bf47dac11aab5e97__void___cdecl(int_const_-)_--.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FF57C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_3a1ad51ae0b9ce03bf47dac11aab5e97_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  const char *v6; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x200000400LL) )
  {
    v6 = "Enter";
    if ( !*a2 )
      v6 = "Exit";
    v9 = (__int64)v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (int)&CallbackContext,
      (int)&unk_1803222F7,
      v4,
      v5,
      (const wchar_t **)&v9);
  }
  if ( *a2 )
  {
    try
    {
      Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(*a1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x219,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v7);
    }
  }
}
