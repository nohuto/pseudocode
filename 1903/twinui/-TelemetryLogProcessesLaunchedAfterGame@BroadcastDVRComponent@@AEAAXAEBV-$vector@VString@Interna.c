/*
 * XREFs of ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x180185500
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18014A2F0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014A2F0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014EFFC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(
        BroadcastDVRComponent *this,
        const std::vector<Windows::Internal::String> *uniqueProcesses)
{
  Windows::Internal::String *Myfirst; // rbx
  Windows::Internal::String *Mylast; // rdi
  const wchar_t *StringRawBuffer; // rdx
  std::wstring *v5; // rax
  const std::wstring *v6; // rax
  unsigned __int64 v7; // r9
  std::wstring *p_processes; // rdx
  std::wstring processes; // [rsp+38h] [rbp-80h] BYREF
  std::wstring result; // [rsp+58h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+78h] [rbp-40h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  processes._Myres = 7LL;
  processes._Mysize = 0LL;
  processes._Bx._Buf[0] = 0;
  Myfirst = uniqueProcesses->_Myfirst;
  Mylast = uniqueProcesses->_Mylast;
  try
  {
    while ( Myfirst != Mylast )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(Myfirst->_hstring, 0LL);
      std::wstring::wstring((std::wstring *)_TlgData, StringRawBuffer);
      v6 = std::operator+<unsigned short>(&result, v5, L";");
      std::wstring::append(&processes, v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy(&result, 1, 0LL);
      std::wstring::_Tidy((std::wstring *)_TlgData, 1, 0LL);
      ++Myfirst;
    }
    if ( TlgGameModeShellTraceLoggingHandleProv.LevelPlus1 > 5
      && TlgKeywordOn(&TlgGameModeShellTraceLoggingHandleProv, 0x400000000000uLL) )
    {
      p_processes = &processes;
      if ( v7 >= 8 )
        p_processes = (std::wstring *)processes._Bx._Ptr;
      TlgCreateWsz(&_TlgData[2], p_processes->_Bx._Buf);
      TlgWrite(&TlgGameModeShellTraceLoggingHandleProv, (char *)&TlgEvent_124._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
    std::wstring::_Tidy(&processes, 1, 0LL);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xA6Fu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147024882);
  }
}
