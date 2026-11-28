/*
 * XREFs of ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x180184240
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017F76C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180055B1C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18014B080 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014B080.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014FDEC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(__int64 a1, HSTRING **a2)
{
  HSTRING *v2; // rbx
  HSTRING *v3; // rdi
  WCHAR *StringRawBuffer; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  unsigned __int64 v7; // r9
  const WCHAR *v8; // rdx
  LPCWSTR pwsz[4]; // [rsp+38h] [rbp-80h] BYREF
  void *v10[4]; // [rsp+58h] [rbp-60h] BYREF
  void *pData[4]; // [rsp+78h] [rbp-40h] BYREF
  char v12[16]; // [rsp+98h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  pwsz[3] = (LPCWSTR)7;
  pwsz[2] = 0LL;
  LOWORD(pwsz[0]) = 0;
  v2 = *a2;
  v3 = a2[1];
  try
  {
    while ( v2 != v3 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v2, 0LL);
      v5 = std::wstring::wstring(pData, StringRawBuffer);
      v6 = (_QWORD *)std::operator+<unsigned short>((__int64)v10, (__int64)v5, (__int64)L";");
      std::wstring::append(pwsz, v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy(v10, 1, 0LL);
      std::wstring::_Tidy(pData, 1, 0LL);
      ++v2;
    }
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v8 = (const WCHAR *)pwsz;
      if ( v7 >= 8 )
        v8 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v8);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1804FA38F, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy((void **)pwsz, 1, 0LL);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA6F,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
  }
}
