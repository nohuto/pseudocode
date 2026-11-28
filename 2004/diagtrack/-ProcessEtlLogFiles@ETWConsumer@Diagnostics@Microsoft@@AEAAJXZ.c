/*
 * XREFs of ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F58EC
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022677C (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18004AAC8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004AAC8.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005DEB0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074800 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800F558C (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1800F5710 (--1-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x1800F5740 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800F57B4 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_1800F57B4.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F5DB0 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5DF4 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6E60 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(Microsoft::Diagnostics::ETWConsumer *this)
{
  _QWORD *v2; // rax
  WCHAR *v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  size_t last_of; // rbx
  char *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int *v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rbx
  const char *v13; // r9
  __int64 result; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 **v18; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  __m128i v21; // [rsp+30h] [rbp-188h] BYREF
  __int128 v22; // [rsp+40h] [rbp-178h] BYREF
  __int128 v23; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v24[80]; // [rsp+60h] [rbp-158h] BYREF
  __m128i v25; // [rsp+B0h] [rbp-108h] BYREF
  WCHAR v26[8]; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-D8h]
  unsigned __int64 v28; // [rsp+E8h] [rbp-D0h]
  _QWORD v29[7]; // [rsp+F0h] [rbp-C8h] BYREF
  _QWORD *v30; // [rsp+128h] [rbp-90h]
  _QWORD v31[4]; // [rsp+130h] [rbp-88h] BYREF
  int v32[2]; // [rsp+150h] [rbp-68h] BYREF
  __int128 *v33; // [rsp+158h] [rbp-60h]
  int *v34; // [rsp+188h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    v22 = 0LL;
    v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
    *v2 = v2;
    v2[1] = v2;
    v2[2] = v2;
    *((_WORD *)v2 + 12) = 257;
    *(_QWORD *)&v22 = v2;
    std::wstring::wstring(v26, (__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v26, 1);
    memset_0(v32, 0, 0x48uLL);
    v29[0] = &off_1802D1D38;
    v29[1] = &v22;
    v30 = v29;
    *(_QWORD *)&v23 = L"*.etl*";
    *((_QWORD *)&v23 + 1) = 6LL;
    v21.m128i_i64[0] = (__int64)L"*";
    v21.m128i_i64[1] = 1LL;
    v3 = v26;
    if ( v28 >= 8 )
      v3 = *(WCHAR **)v26;
    v25.m128i_i64[0] = (__int64)v3;
    v25.m128i_i64[1] = v27;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
      &v25,
      (__int128 *)v21.m128i_i8,
      &v23,
      (__int64)v29,
      (__int64)v32);
    if ( v30 )
    {
      v4 = v29;
      LOBYTE(v4) = v30 != v29;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v30 + 32LL))(v30, v4);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
    Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v26);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v26, 1);
    v5 = (_QWORD *)std::wstring::wstring((__int64)v29, (__int64)v26);
    last_of = std::wstring::find_last_of(v5, (__int64)L"\\/");
    std::wstring::_Tidy_deallocate((__int64)v29);
    if ( last_of != -1LL && last_of < v27 - 1 )
    {
      std::wstring::substr(v26, (char *)v29, 0LL, last_of);
      v7 = std::wstring::substr(v26, v25.m128i_i8, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::operator+<wchar_t>((__int64)v31, v7, (void *)L"*");
      std::wstring::_Tidy_deallocate((__int64)&v25);
      memset_0(v24, 0, 0x48uLL);
      *(_QWORD *)v32 = off_1802D4E08;
      v33 = &v22;
      v34 = v32;
      v8 = v31;
      if ( v31[3] >= 8uLL )
        v8 = (_QWORD *)v31[0];
      v25.m128i_i64[0] = (__int64)v8;
      v25.m128i_i64[1] = v31[2];
      v9 = v29;
      if ( v29[3] >= 8uLL )
        v9 = (_QWORD *)v29[0];
      v21.m128i_i64[0] = (__int64)v9;
      v21.m128i_i64[1] = v29[2];
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v21.m128i_i8,
        (__int128 *)v25.m128i_i8,
        (__int64)v32,
        (__int64)v24);
      if ( v34 )
      {
        v10 = v32;
        LOBYTE(v10) = v34 != v32;
        (*(void (__fastcall **)(int *, int *))(*(_QWORD *)v34 + 32LL))(v34, v10);
      }
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::_Tidy_deallocate((__int64)v29);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
    v11 = v22;
    v12 = *(_QWORD **)v22;
    while ( v12 != (_QWORD *)v11 )
    {
      if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(this) )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>((char **)&v22);
        return 0LL;
      }
      v15 = v12 + 5;
      v16 = v12[7];
      if ( v12[8] >= 8uLL )
        v15 = (_QWORD *)*v15;
      v25.m128i_i64[0] = (__int64)v15;
      v25.m128i_i64[1] = v16;
      v21 = v25;
      v17 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(this, &v21);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6B3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v17);
      v18 = (__int64 **)v12[2];
      if ( *((_BYTE *)v18 + 25) )
      {
        for ( i = v12[1]; !*(_BYTE *)(i + 25) && v12 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v12 = (_QWORD *)i;
        v12 = (_QWORD *)i;
      }
      else
      {
        v12 = (_QWORD *)v12[2];
        for ( j = *v18; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v12 = j;
      }
      v11 = v22;
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
      (__int64)&v22,
      (__int64)&v22,
      *(char **)(v11 + 8));
    std::_Deallocate<16,0>((char *)v22, (const struct std::nothrow_t *)0x48);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6B8,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v13);
  }
  return result;
}
