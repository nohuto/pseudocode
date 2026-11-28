/*
 * XREFs of ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x18011264C
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800D3A64 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800D3A64.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D4240 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800D6F0C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(__int64 a1, HSTRING **a2)
{
  HSTRING *v2; // rdi
  WCHAR *StringRawBuffer; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  HSTRING *v6; // rbx
  unsigned __int64 v7; // r9
  const WCHAR *v8; // rdx
  LPCWSTR pwsz[4]; // [rsp+38h] [rbp-80h] BYREF
  void *v10[4]; // [rsp+58h] [rbp-60h] BYREF
  void *pData[4]; // [rsp+78h] [rbp-40h] BYREF
  char v12[16]; // [rsp+98h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    pwsz[3] = (LPCWSTR)7;
    pwsz[2] = 0LL;
    LOWORD(pwsz[0]) = 0;
    v6 = *a2;
    v2 = a2[1];
    while ( v6 != v2 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v6, 0LL);
      v4 = std::wstring::wstring((__int64)pData, StringRawBuffer);
      v5 = (_QWORD *)std::operator+<unsigned short>((__int64)v10, v4, (__int64)L";");
      std::wstring::append((const void **)pwsz, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy(v10, 1, 0LL);
      std::wstring::_Tidy(pData, 1, 0LL);
      ++v6;
    }
    if ( (unsigned int)dword_1805532C0 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1805532C0, 0x400000000000uLL) )
    {
      v8 = (const WCHAR *)pwsz;
      if ( v7 >= 8 )
        v8 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v8);
      TlgWrite((TraceLoggingHProvider)&dword_1805532C0, &unk_1804855B0, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy((void **)pwsz, 1, 0LL);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2327LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
  }
}
