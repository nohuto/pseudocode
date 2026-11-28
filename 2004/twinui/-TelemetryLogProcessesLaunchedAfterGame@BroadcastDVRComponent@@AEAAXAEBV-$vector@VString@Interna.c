/*
 * XREFs of ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x1801650B0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18015FF5C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180065D28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800AC958 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18015BF94 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801661A4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(__int64 a1, HSTRING **a2)
{
  HSTRING *v2; // rdi
  WCHAR *StringRawBuffer; // rax
  _QWORD *v4; // rax
  __int64 v5; // rax
  HSTRING *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r9
  void **v9; // rax
  __int64 v10[2]; // [rsp+38h] [rbp-80h] BYREF
  void *v11[3]; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp-58h]
  void *v13[4]; // [rsp+68h] [rbp-50h] BYREF
  void *v14[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v10[1] = -2LL;
  try
  {
    v12 = 7LL;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    v6 = *a2;
    v2 = a2[1];
    while ( v6 != v2 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v6, 0LL);
      v4 = std::wstring::wstring(v14, StringRawBuffer);
      v5 = std::operator+<unsigned short>((__int64)v13, (__int64)v4, (__int64)L";");
      std::wstring::append(v11, v5, 0LL, -1LL);
      std::wstring::_Tidy(v13, 1, 0LL);
      std::wstring::_Tidy(v14, 1, 0LL);
      ++v6;
    }
    if ( (unsigned int)dword_1805958A0 > 5 && tlgKeywordOn((__int64)&dword_1805958A0, 0x400000000000LL) )
    {
      v9 = v11;
      if ( v12 >= 8 )
        v9 = (void **)v11[0];
      v10[0] = (__int64)v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v7,
        (unsigned __int8 *)dword_1804C2AD0,
        0LL,
        v8,
        (const WCHAR **)v10);
    }
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA6D,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
  }
}
