/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1800F6410
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5CE8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3334 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801BDED8 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18004D214 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18006D9A4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180087CB8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800F6838 (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F6DB4 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(_OWORD *a1, __int64 *a2)
{
  int StringFromFile; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  const char *v12; // r9
  int v13[4]; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-88h]
  __int64 v15; // [rsp+38h] [rbp-80h]
  __int128 v16; // [rsp+40h] [rbp-78h] BYREF
  __int128 v17; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-58h] BYREF
  __m128i si128; // [rsp+70h] [rbp-48h]
  _QWORD v20[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v18[0]) = 0;
  *(_OWORD *)v13 = *a1;
  StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                     (const void **)v13,
                     (__int64)a2,
                     0xFFFFFFFF,
                     (__int64)v18);
  v4 = StringFromFile;
  if ( StringFromFile >= 0 )
  {
    v6 = v18;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v6 = (_QWORD *)v18[0];
    try
    {
      *(_QWORD *)v13 = v6;
      *(_QWORD *)&v13[2] = si128.m128i_i64[0];
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v20, (__int64)v13);
      *(_QWORD *)v13 = L" \n\r\t";
      *(_QWORD *)&v13[2] = 4LL;
      Microsoft::Diagnostics::Utils::String::Trim(v20, v13, v7);
      *(_QWORD *)v13 = L"\r\n";
      *(_QWORD *)&v13[2] = 2LL;
      v16 = *(_OWORD *)v13;
      v8 = v20;
      if ( v20[3] >= 8uLL )
        v8 = (_QWORD *)v20[0];
      *(_QWORD *)v13 = v8;
      *(_QWORD *)&v13[2] = v20[2];
      v17 = *(_OWORD *)v13;
      v9 = (__int64 *)Microsoft::Diagnostics::Utils::String::SplitToSet(v13, &v17, &v16);
      if ( a2 != v9 )
      {
        std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear(a2);
        v10 = *a2;
        *a2 = *v9;
        *v9 = v10;
        v11 = a2[1];
        a2[1] = v9[1];
        v9[1] = v11;
      }
      std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear(v13);
      std::_Deallocate<16,0>(*(void **)v13, 0x40uLL);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::string::_Tidy_deallocate((__int64)v18);
      result = 0LL;
    }
    catch ( ... )
    {
      v14 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x284,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              v12);
      std::string::_Tidy_deallocate((__int64)v18);
      return v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x278,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)StringFromFile);
    std::string::_Tidy_deallocate((__int64)v18);
    return v4;
  }
  return result;
}
