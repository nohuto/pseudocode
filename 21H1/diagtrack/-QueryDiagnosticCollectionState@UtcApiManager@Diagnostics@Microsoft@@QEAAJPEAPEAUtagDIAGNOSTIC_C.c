/*
 * XREFs of ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1801CDB48
 * Callers:
 *     UtcApi_QueryDiagnosticCollectionState @ 0x18023A2C0 (UtcApi_QueryDiagnosticCollectionState.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D0610 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D0610.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016826C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x1801BE288 (--$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@-$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V-$a.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237DE4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGNOSTIC_COLLECTION_STATE **a2,
        unsigned int *a3)
{
  const wchar_t *v5; // rax
  const wchar_t *v6; // rdx
  const wchar_t *v7; // rax
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // rdx
  size_t v11; // rbx
  struct tagDIAGNOSTIC_COLLECTION_STATE *v12; // rax
  struct tagDIAGNOSTIC_COLLECTION_STATE *v13; // rdi
  const struct std::nothrow_t *v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rbx
  unsigned int v18; // r8d
  _OWORD *v19; // rdx
  _OWORD *v20; // rcx
  int v21[4]; // [rsp+20h] [rbp-108h] BYREF
  __int128 v22; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-E8h]
  int v24; // [rsp+48h] [rbp-E0h] BYREF
  int v25; // [rsp+4Ch] [rbp-DCh] BYREF
  _DWORD v26[4]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-C8h] BYREF
  __int128 *v28; // [rsp+70h] [rbp-B8h]
  char v29; // [rsp+78h] [rbp-B0h]
  char *v30[3]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+98h] [rbp-90h]
  wchar_t *v32[3]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v33; // [rsp+B8h] [rbp-70h]
  wchar_t *v34[2]; // [rsp+C0h] [rbp-68h] BYREF
  __m128i v35; // [rsp+D0h] [rbp-58h]
  wchar_t *v36[2]; // [rsp+E0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  if ( a2 && a3 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v28 = &v22;
    v29 = 1;
    std::wstring::wstring((char **)v32, L"1");
    std::wstring::wstring(v30, L"0");
    v27 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, &v27);
    *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 1;
    v25 = 0;
    v27 = *(_OWORD *)&off_1802D8BE8;
    *(_OWORD *)v21 = *(_OWORD *)&off_1802D8BD8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v21, &v27, &v25) >= 0 )
    {
      if ( v25 )
      {
        v5 = (const wchar_t *)v32;
        if ( v33 >= 8 )
          v5 = v32[0];
      }
      else
      {
        v5 = (const wchar_t *)v30;
        if ( v31 >= 8 )
          v5 = (const wchar_t *)v30[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v5);
    }
    *(_OWORD *)v21 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
    *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 2;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v36[0]) = 0;
    *(_OWORD *)v21 = *(_OWORD *)&off_1802D8BB8;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v21, (__int64)v36) )
    {
      v6 = (const wchar_t *)v36;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = v36[0];
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v6);
    }
    *(_OWORD *)v21 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
    *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 3;
    *(_OWORD *)v21 = *(_OWORD *)&off_1802D8BC8;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v21) )
    {
      v7 = (const wchar_t *)v32;
      if ( v33 >= 8 )
        v7 = v32[0];
    }
    else
    {
      v7 = (const wchar_t *)v30;
      if ( v31 >= 8 )
        v7 = (const wchar_t *)v30[0];
    }
    Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v7);
    *(_OWORD *)v21 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
    *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 4;
    v26[0] = 0;
    *(_OWORD *)v21 = *(_OWORD *)&off_1802D8B98;
    v27 = *(_OWORD *)&off_1802D8B88;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v27, v21, v26) >= 0 )
    {
      if ( v26[0] )
      {
        v8 = (const wchar_t *)v32;
        if ( v33 >= 8 )
          v8 = v32[0];
      }
      else
      {
        v8 = (const wchar_t *)v30;
        if ( v31 >= 8 )
          v8 = (const wchar_t *)v30[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v8);
    }
    *(_OWORD *)v21 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
    *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 5;
    v24 = 0;
    *(_OWORD *)v21 = *(_OWORD *)&off_1802D8B98;
    v27 = *(_OWORD *)&off_1802D8BA8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v27, v21, &v24) >= 0 )
    {
      if ( v24 )
      {
        v9 = (const wchar_t *)v32;
        if ( v33 >= 8 )
          v9 = v32[0];
      }
      else
      {
        v9 = (const wchar_t *)v30;
        if ( v31 >= 8 )
          v9 = (const wchar_t *)v30[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v9);
    }
    *(_OWORD *)v21 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
    *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 6;
    v35 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v34[0]) = 0;
    *(_OWORD *)v21 = *(_OWORD *)off_1802D8B78;
    v27 = *(_OWORD *)&off_1802D8B88;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v27,
                (unsigned __int64)v21,
                (__int64)v34) >= 0 )
    {
      v10 = (const wchar_t *)v34;
      if ( v35.m128i_i64[1] >= 8uLL )
        v10 = v34[0];
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v10);
    }
    v11 = (*((_QWORD *)&v22 + 1) - v22) & 0xFFFFFFFFFFFFFFF0uLL;
    v12 = (struct tagDIAGNOSTIC_COLLECTION_STATE *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, v11);
      v18 = 0;
      v19 = (_OWORD *)*((_QWORD *)&v22 + 1);
      v20 = (_OWORD *)v22;
      if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
      {
        do
          *((_OWORD *)v13 + v18++) = *v20++;
        while ( v20 != v19 );
        v19 = (_OWORD *)*((_QWORD *)&v22 + 1);
        v20 = (_OWORD *)v22;
      }
      *a2 = v13;
      *a3 = v19 - v20;
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v32);
      if ( (_QWORD)v22 )
        std::_Deallocate<16,0>((char *)v22, (const struct std::nothrow_t *)((v23 - v22) & 0xFFFFFFFFFFFFFFF0uLL));
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1450,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v32);
      v15 = *((_QWORD *)&v22 + 1);
      v16 = v22;
      if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
      {
        do
        {
          operator delete(*(void **)(v16 + 8), v14);
          v16 += 16LL;
        }
        while ( v16 != v15 );
        v16 = v22;
      }
      if ( v16 )
        std::_Deallocate<16,0>((char *)v16, (const struct std::nothrow_t *)((v23 - v16) & 0xFFFFFFFFFFFFFFF0uLL));
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
