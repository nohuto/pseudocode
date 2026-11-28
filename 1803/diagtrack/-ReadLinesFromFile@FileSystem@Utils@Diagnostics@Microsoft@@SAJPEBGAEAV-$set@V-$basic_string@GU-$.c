/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18015AFEC
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18016302C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18003F950 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18006E8C8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180116728 (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(const WCHAR *a1, char **a2)
{
  int StringFromFile; // eax
  unsigned int v4; // edi
  wchar_t *v6; // rdx
  char **v7; // rdi
  char *v8; // rdx
  char *v9; // rcx
  const char *v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-78h]
  void *v12[3]; // [rsp+28h] [rbp-70h] BYREF
  __int64 *v13[2]; // [rsp+40h] [rbp-58h] BYREF
  __m128i si128; // [rsp+50h] [rbp-48h]
  _QWORD v15[4]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12[2] = (void *)-2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v13[0]) = 0;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(a1, 0, 0xFFFFFFFF, v13);
  v4 = StringFromFile;
  if ( StringFromFile < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)StringFromFile);
    std::string::_Tidy_deallocate((__int64)v13);
    return v4;
  }
  try
  {
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v15, (__int64 *)v13);
    Microsoft::Diagnostics::Utils::String::Trim((char *)v15);
    v6 = (wchar_t *)v15;
    if ( v15[3] >= 8uLL )
      v6 = (wchar_t *)v15[0];
    v7 = Microsoft::Diagnostics::Utils::String::SplitToSet((char **)v12, v6, L"\r\n");
    if ( a2 != v7 )
    {
      std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(a2);
      v8 = *a2;
      *a2 = *v7;
      *v7 = v8;
      v9 = a2[1];
      a2[1] = v7[1];
      v7[1] = v9;
    }
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(v12);
    std::_Deallocate((char *)v12[0], 1uLL, 0x40uLL);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  catch ( ... )
  {
    v11 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x214,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            v10);
    std::string::_Tidy_deallocate((__int64)v13);
    return v11;
  }
  std::string::_Tidy_deallocate((__int64)v13);
  return 0LL;
}
