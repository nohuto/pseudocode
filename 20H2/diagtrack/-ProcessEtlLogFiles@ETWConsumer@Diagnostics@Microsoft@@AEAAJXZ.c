/*
 * XREFs of ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800929AC
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022680C (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002D978 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180092650 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1800927D0 (--1-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x180092800 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180092874 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_180092874.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180092E70 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180092EB4 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180093F30 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(Microsoft::Diagnostics::ETWConsumer *this)
{
  _QWORD *v2; // rax
  char **v3; // rax
  char **v4; // rdx
  _QWORD *v5; // rax
  size_t last_of; // rbx
  char *v7; // rax
  __int64 v8; // r9
  char **v9; // rax
  char **v10; // rax
  int *v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rbx
  const char *v14; // r9
  __int64 result; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 **v19; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  __int128 v22; // [rsp+30h] [rbp-188h] BYREF
  __int128 v23; // [rsp+40h] [rbp-178h] BYREF
  __int128 v24; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v25[80]; // [rsp+60h] [rbp-158h] BYREF
  __int128 v26[2]; // [rsp+B0h] [rbp-108h] BYREF
  char *v27[2]; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-D8h]
  unsigned __int64 v29; // [rsp+E8h] [rbp-D0h]
  char *v30[7]; // [rsp+F0h] [rbp-C8h] BYREF
  char **v31; // [rsp+128h] [rbp-90h]
  char *v32[4]; // [rsp+130h] [rbp-88h] BYREF
  int v33[2]; // [rsp+150h] [rbp-68h] BYREF
  __int128 *v34; // [rsp+158h] [rbp-60h]
  int *v35; // [rsp+188h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    v23 = 0LL;
    v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
    *v2 = v2;
    v2[1] = v2;
    v2[2] = v2;
    *((_WORD *)v2 + 12) = 257;
    *(_QWORD *)&v23 = v2;
    std::wstring::wstring(v27, (__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v27, 1);
    memset_0(v33, 0, 0x48uLL);
    v30[0] = (char *)&off_1802D3B68;
    v30[1] = (char *)&v23;
    v31 = v30;
    *(_QWORD *)&v24 = L"*.etl*";
    *((_QWORD *)&v24 + 1) = 6LL;
    *(_QWORD *)&v22 = L"*";
    *((_QWORD *)&v22 + 1) = 1LL;
    v3 = v27;
    if ( v29 >= 8 )
      v3 = (char **)v27[0];
    *(_QWORD *)&v26[0] = v3;
    *((_QWORD *)&v26[0] + 1) = v28;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
      v26,
      &v22,
      &v24,
      (__int64)v30,
      (__int64)v33);
    if ( v31 )
    {
      v4 = v30;
      LOBYTE(v4) = v31 != v30;
      (*((void (__fastcall **)(char **, char **))*v31 + 4))(v31, v4);
    }
    std::wstring::_Tidy_deallocate(v27);
    Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v27);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v27, 1);
    v5 = (_QWORD *)std::wstring::wstring((__int64)v30, (__int64)v27);
    last_of = std::wstring::find_last_of(v5, (__int64)L"\\/");
    std::wstring::_Tidy_deallocate(v30);
    if ( last_of != -1LL && last_of < v28 - 1 )
    {
      std::wstring::substr(v27, (char *)v30, 0LL, last_of);
      v7 = std::wstring::substr(v27, (char *)v26, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::operator+<wchar_t>((__int64)v32, (char **)v7, L"*", v8);
      std::wstring::_Tidy_deallocate((char **)v26);
      memset_0(v25, 0, 0x48uLL);
      *(_QWORD *)v33 = off_1802D6CF8;
      v34 = &v23;
      v35 = v33;
      v9 = v32;
      if ( v32[3] >= (char *)8 )
        v9 = (char **)v32[0];
      *(_QWORD *)&v26[0] = v9;
      *((char **)&v26[0] + 1) = v32[2];
      v10 = v30;
      if ( v30[3] >= (char *)8 )
        v10 = (char **)v30[0];
      *(_QWORD *)&v22 = v10;
      *((char **)&v22 + 1) = v30[2];
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v22, v26, v33, v25);
      if ( v35 )
      {
        v11 = v33;
        LOBYTE(v11) = v35 != v33;
        (*(void (__fastcall **)(int *, int *))(*(_QWORD *)v35 + 32LL))(v35, v11);
      }
      std::wstring::_Tidy_deallocate(v32);
      std::wstring::_Tidy_deallocate(v30);
    }
    std::wstring::_Tidy_deallocate(v27);
    v12 = v23;
    v13 = *(_QWORD **)v23;
    while ( v13 != (_QWORD *)v12 )
    {
      if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(this) )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>((char **)&v23);
        return 0LL;
      }
      v16 = v13 + 5;
      v17 = v13[7];
      if ( v13[8] >= 8uLL )
        v16 = (_QWORD *)*v16;
      *(_QWORD *)&v26[0] = v16;
      *((_QWORD *)&v26[0] + 1) = v17;
      v22 = v26[0];
      v18 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(this, &v22);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v18);
      v19 = (__int64 **)v13[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( i = v13[1]; !*(_BYTE *)(i + 25) && v13 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v13 = (_QWORD *)i;
        v13 = (_QWORD *)i;
      }
      else
      {
        v13 = (_QWORD *)v13[2];
        for ( j = *v19; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v13 = j;
      }
      v12 = v23;
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
      (__int64)&v23,
      (__int64)&v23,
      *(char **)(v12 + 8));
    std::_Deallocate<16,0>((char *)v23, (const struct std::nothrow_t *)0x48);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6C1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v14);
  }
  return result;
}
