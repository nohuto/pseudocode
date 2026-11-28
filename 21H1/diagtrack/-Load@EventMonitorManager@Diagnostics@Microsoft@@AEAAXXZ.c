/*
 * XREFs of ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180129230
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180263184 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802637B4 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001E030 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180021DD4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180050028 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18012972C (--A-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VSentine.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x180129754 (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x1801297CC (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180262F5C (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_180262F5C.c)
 *     ??$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802630D4 (--$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Load(Microsoft::Diagnostics::EventMonitorManager *this)
{
  std::_Mutex_base *v2; // r12
  __int64 v3; // rax
  char v4; // di
  __int128 *v5; // rcx
  char *v6; // rsi
  char *v7; // r14
  __m128i v8; // xmm6
  int v9; // r8d
  __int64 v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  std::_Ref_count_base *v14; // rcx
  unsigned int v15; // esi
  _DWORD *v16; // r14
  __m128i *SentinelName; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  unsigned int v20; // esi
  _DWORD *v21; // r14
  __m128i *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  unsigned int v25; // esi
  _DWORD *v26; // r14
  __m128i *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  unsigned int v30; // esi
  _DWORD *v31; // r14
  __m128i *v32; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __m128i v35; // [rsp+28h] [rbp-89h] BYREF
  __m128i v36; // [rsp+38h] [rbp-79h] BYREF
  char *v37; // [rsp+48h] [rbp-69h] BYREF
  char *v38; // [rsp+50h] [rbp-61h]
  char *v39; // [rsp+60h] [rbp-51h]
  char v40; // [rsp+68h] [rbp-49h]
  __int64 v41[4]; // [rsp+70h] [rbp-41h] BYREF
  __int128 v42; // [rsp+90h] [rbp-21h] BYREF
  __int128 v43; // [rsp+A0h] [rbp-11h]
  _OWORD v44[2]; // [rsp+B0h] [rbp-1h] BYREF

  v35.m128i_i32[0] = 0;
  v2 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280);
  v39 = (char *)this + 1280;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v40 = 1;
  if ( *((_QWORD *)this + 6) )
  {
    v3 = std::wstring::wstring((__int64)v41, (__int64)this + 32);
    v4 = 2;
  }
  else
  {
    v3 = (__int64)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)this + 64, v44);
    v4 = 1;
  }
  v43 = 0uLL;
  v42 = *(_OWORD *)v3;
  v43 = *(_OWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 7LL;
  *(_WORD *)v3 = 0;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v41);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v44);
  v35.m128i_i64[0] = (__int64)L",";
  v35.m128i_i64[1] = 1LL;
  v36 = v35;
  v5 = &v42;
  if ( *((_QWORD *)&v43 + 1) >= 8uLL )
    v5 = (__int128 *)v42;
  v35.m128i_i64[0] = (__int64)v5;
  v35.m128i_i64[1] = v43;
  Microsoft::Diagnostics::Utils::String::Split((__int64)&v37, (char **)&v35, &v36);
  v6 = v37;
  v7 = v38;
  if ( v37 != v38 )
  {
    v35.m128i_i64[0] = (__int64)L" \n\r\t";
    v35.m128i_i64[1] = 4LL;
    v8 = v35;
    do
    {
      std::wstring::wstring((__int64)v41, (__int64)v6);
      v36 = v8;
      Microsoft::Diagnostics::Utils::String::Trim(v41, &v36, v9);
      if ( v41[2] )
      {
        std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>::_Try_emplace<std::wstring const &,>(
          this,
          &v35,
          v41);
        v10 = v35.m128i_i64[0];
        v11 = (__int64 *)std::make_shared<Microsoft::Diagnostics::EventMonitor,std::wstring &>(v44, v41);
        v12 = *v11;
        v13 = v11[1];
        *v11 = 0LL;
        v11[1] = 0LL;
        *(_QWORD *)(v10 + 64) = v12;
        v14 = *(std::_Ref_count_base **)(v10 + 72);
        *(_QWORD *)(v10 + 72) = v13;
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        if ( *((_QWORD *)&v44[0] + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v44[0] + 1));
      }
      std::wstring::_Tidy_deallocate((__int64)v41);
      v6 += 32;
    }
    while ( v6 != v7 );
  }
  v15 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 376);
  v16 = operator new(0x78uLL);
  v35.m128i_i64[0] = (__int64)v16;
  v16[2] = 1;
  v16[3] = 1;
  *(_QWORD *)v16 = &std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v16 + 4, 0LL, v15);
  v35 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    &v35,
    (__int64)(v16 + 4),
    (__int64)v16);
  SentinelName = (__m128i *)Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v44, 0LL);
  v18 = std::wstring::wstring(v41, SentinelName);
  v19 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::operator[](
                    (char *)this + 16,
                    v18);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    v19,
    v35.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)v41);
  if ( v35.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35.m128i_i64[1]);
  v20 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 600);
  v21 = operator new(0x78uLL);
  v35.m128i_i64[0] = (__int64)v21;
  v21[2] = 1;
  v21[3] = 1;
  *(_QWORD *)v21 = &std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v21 + 4, 1LL, v20);
  v35 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    &v35,
    (__int64)(v21 + 4),
    (__int64)v21);
  v22 = (__m128i *)Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v44, 1LL);
  v23 = std::wstring::wstring(v41, v22);
  v24 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::operator[](
                    (char *)this + 16,
                    v23);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    v24,
    v35.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)v41);
  if ( v35.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35.m128i_i64[1]);
  v25 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 824);
  v26 = operator new(0x78uLL);
  v35.m128i_i64[0] = (__int64)v26;
  v26[2] = 1;
  v26[3] = 1;
  *(_QWORD *)v26 = &std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v26 + 4, 2LL, v25);
  v35 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    &v35,
    (__int64)(v26 + 4),
    (__int64)v26);
  v27 = (__m128i *)Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v44, 2LL);
  v28 = std::wstring::wstring(v41, v27);
  v29 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::operator[](
                    (char *)this + 16,
                    v28);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    v29,
    v35.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)v41);
  if ( v35.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35.m128i_i64[1]);
  v30 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1048);
  v31 = operator new(0x78uLL);
  v35.m128i_i64[0] = (__int64)v31;
  v31[2] = 1;
  v31[3] = 1;
  *(_QWORD *)v31 = &std::_Ref_count_obj<Microsoft::Diagnostics::SentinelMonitor>::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(v31 + 4, 3LL, v30);
  v35 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    &v35,
    (__int64)(v31 + 4),
    (__int64)v31);
  v32 = (__m128i *)Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(v44, 3LL);
  v33 = std::wstring::wstring(v41, v32);
  v34 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::operator[](
                    (char *)this + 16,
                    v33);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    v34,
    v35.m128i_i64);
  std::wstring::_Tidy_deallocate((__int64)v41);
  if ( v35.m128i_i64[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35.m128i_i64[1]);
  std::vector<std::wstring>::_Tidy(&v37);
  std::wstring::_Tidy_deallocate((__int64)&v42);
  std::_Mutex_base::unlock(v2);
}
