/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802673D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800F12FC (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rsi
  std::_Mutex_base *v5; // rbx
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  __m128i v13; // [rsp+20h] [rbp-40h]
  __m128i v14; // [rsp+30h] [rbp-30h]
  __m128i v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v17; // [rsp+58h] [rbp-8h]

  v4 = a1;
  v5 = (std::_Mutex_base *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  if ( *(_BYTE *)(v4 + 152) )
  {
    v6 = a3[1];
    v7 = *a3;
    if ( v7 != v6 )
    {
      v8 = v7 + 120;
      do
      {
        v9 = v4 + 120;
        if ( *(_QWORD *)(v4 + 144) >= 8uLL )
          v9 = *(_QWORD *)(v4 + 120);
        v13.m128i_i64[0] = v9;
        v13.m128i_i64[1] = *(_QWORD *)(v4 + 136);
        v15 = v13;
        std::wstring::assign<std::wstring_view,void>((void **)(v8 - 96), &v15);
        v10 = (_QWORD *)(v8 - 16);
        if ( *(_QWORD *)(v8 + 8) >= 8uLL )
          v10 = (_QWORD *)*v10;
        *(_QWORD *)v8 = 0LL;
        *(_WORD *)v10 = 0;
        *(_DWORD *)(v8 + 16) = 0;
        *(_QWORD *)(v8 + 24) = 0LL;
        v11 = v4 + 88;
        if ( *(_QWORD *)(v4 + 112) >= 8uLL )
          v11 = *(_QWORD *)(v4 + 88);
        v14.m128i_i64[0] = v11;
        v14.m128i_i64[1] = *(_QWORD *)(v4 + 104);
        v15 = v14;
        v12 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v16, &v15, 1);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          (_QWORD *)(v8 - 112),
          v12);
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        v7 += 152LL;
        v8 += 152LL;
      }
      while ( v7 != v6 );
      v4 = a1;
      v5 = (std::_Mutex_base *)(a1 + 8);
    }
    *(_BYTE *)(v4 + 152) = 0;
  }
  std::_Mutex_base::unlock(v5);
}
