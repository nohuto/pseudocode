/*
 * XREFs of ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1801CB8DC
 * Callers:
 *     UtcApi_QueryDiagnosticCollectionState @ 0x18023A0A0 (UtcApi_QueryDiagnosticCollectionState.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D5AF4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D5AF4.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801593FC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x1801BC088 (--$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@-$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V-$a.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237BC4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGNOSTIC_COLLECTION_STATE **a2,
        unsigned int *a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rax
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax
  const wchar_t *v12; // rax
  const wchar_t *v13; // rdx
  size_t v14; // rbx
  struct tagDIAGNOSTIC_COLLECTION_STATE *v15; // rax
  struct tagDIAGNOSTIC_COLLECTION_STATE *v16; // rdi
  const struct std::nothrow_t *v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rbx
  unsigned int v21; // r8d
  _OWORD *v22; // rdx
  _OWORD *v23; // rcx
  int v24[4]; // [rsp+20h] [rbp-108h] BYREF
  __int128 v25; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-E8h]
  int v27; // [rsp+48h] [rbp-E0h] BYREF
  int v28; // [rsp+4Ch] [rbp-DCh] BYREF
  _DWORD v29[4]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+60h] [rbp-C8h] BYREF
  __int128 *v31; // [rsp+70h] [rbp-B8h]
  char v32; // [rsp+78h] [rbp-B0h]
  char *v33[3]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-90h]
  wchar_t *v35[3]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-70h]
  wchar_t *v37[2]; // [rsp+C0h] [rbp-68h] BYREF
  __m128i v38; // [rsp+D0h] [rbp-58h]
  wchar_t *v39[2]; // [rsp+E0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  if ( a2 && a3 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v31 = &v25;
    v32 = 1;
    std::wstring::wstring((char **)v35, L"1", (__int64)a3, a4);
    std::wstring::wstring(v33, L"0", v6, v7);
    v30 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v25, &v30);
    *(_DWORD *)(*((_QWORD *)&v25 + 1) - 16LL) = 1;
    v28 = 0;
    v30 = *(_OWORD *)&off_1802DBF28;
    *(_OWORD *)v24 = *(_OWORD *)&off_1802DBF18;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v24, &v30, &v28) >= 0 )
    {
      if ( v28 )
      {
        v8 = (const wchar_t *)v35;
        if ( v36 >= 8 )
          v8 = v35[0];
      }
      else
      {
        v8 = (const wchar_t *)v33;
        if ( v34 >= 8 )
          v8 = (const wchar_t *)v33[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v25 + 1) - 8LL), v8);
    }
    *(_OWORD *)v24 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v25, v24);
    *(_DWORD *)(*((_QWORD *)&v25 + 1) - 16LL) = 2;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v39[0]) = 0;
    *(_OWORD *)v24 = *(_OWORD *)&off_1802DBEF8;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v24, (__int64)v39) )
    {
      v9 = (const wchar_t *)v39;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = v39[0];
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v25 + 1) - 8LL), v9);
    }
    *(_OWORD *)v24 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v25, v24);
    *(_DWORD *)(*((_QWORD *)&v25 + 1) - 16LL) = 3;
    *(_OWORD *)v24 = *(_OWORD *)&off_1802DBF08;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v24) )
    {
      v10 = (const wchar_t *)v35;
      if ( v36 >= 8 )
        v10 = v35[0];
    }
    else
    {
      v10 = (const wchar_t *)v33;
      if ( v34 >= 8 )
        v10 = (const wchar_t *)v33[0];
    }
    Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v25 + 1) - 8LL), v10);
    *(_OWORD *)v24 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v25, v24);
    *(_DWORD *)(*((_QWORD *)&v25 + 1) - 16LL) = 4;
    v29[0] = 0;
    *(_OWORD *)v24 = *(_OWORD *)&off_1802DBED8;
    v30 = *(_OWORD *)&off_1802DBEC8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v30, v24, v29) >= 0 )
    {
      if ( v29[0] )
      {
        v11 = (const wchar_t *)v35;
        if ( v36 >= 8 )
          v11 = v35[0];
      }
      else
      {
        v11 = (const wchar_t *)v33;
        if ( v34 >= 8 )
          v11 = (const wchar_t *)v33[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v25 + 1) - 8LL), v11);
    }
    *(_OWORD *)v24 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v25, v24);
    *(_DWORD *)(*((_QWORD *)&v25 + 1) - 16LL) = 5;
    v27 = 0;
    *(_OWORD *)v24 = *(_OWORD *)&off_1802DBED8;
    v30 = *(_OWORD *)&off_1802DBEE8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v30, v24, &v27) >= 0 )
    {
      if ( v27 )
      {
        v12 = (const wchar_t *)v35;
        if ( v36 >= 8 )
          v12 = v35[0];
      }
      else
      {
        v12 = (const wchar_t *)v33;
        if ( v34 >= 8 )
          v12 = (const wchar_t *)v33[0];
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v25 + 1) - 8LL), v12);
    }
    *(_OWORD *)v24 = 0LL;
    std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v25, v24);
    *(_DWORD *)(*((_QWORD *)&v25 + 1) - 16LL) = 6;
    v38 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v37[0]) = 0;
    *(_OWORD *)v24 = *(_OWORD *)off_1802DBEB8;
    v30 = *(_OWORD *)&off_1802DBEC8;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v30,
                (unsigned __int64)v24,
                (__int64)v37) >= 0 )
    {
      v13 = (const wchar_t *)v37;
      if ( v38.m128i_i64[1] >= 8uLL )
        v13 = v37[0];
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v25 + 1) - 8LL), v13);
    }
    v14 = (*((_QWORD *)&v25 + 1) - v25) & 0xFFFFFFFFFFFFFFF0uLL;
    v15 = (struct tagDIAGNOSTIC_COLLECTION_STATE *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      memset_0(v15, 0, v14);
      v21 = 0;
      v22 = (_OWORD *)*((_QWORD *)&v25 + 1);
      v23 = (_OWORD *)v25;
      if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
      {
        do
          *((_OWORD *)v16 + v21++) = *v23++;
        while ( v23 != v22 );
        v22 = (_OWORD *)*((_QWORD *)&v25 + 1);
        v23 = (_OWORD *)v25;
      }
      *a2 = v16;
      *a3 = v22 - v23;
      std::wstring::_Tidy_deallocate((char **)v37);
      std::wstring::_Tidy_deallocate((char **)v39);
      std::wstring::_Tidy_deallocate(v33);
      std::wstring::_Tidy_deallocate((char **)v35);
      if ( (_QWORD)v25 )
        std::_Deallocate<16,0>((char *)v25, (const struct std::nothrow_t *)((v26 - v25) & 0xFFFFFFFFFFFFFFF0uLL));
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1450,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
      std::wstring::_Tidy_deallocate((char **)v37);
      std::wstring::_Tidy_deallocate((char **)v39);
      std::wstring::_Tidy_deallocate(v33);
      std::wstring::_Tidy_deallocate((char **)v35);
      v18 = *((_QWORD *)&v25 + 1);
      v19 = v25;
      if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
      {
        do
        {
          operator delete(*(void **)(v19 + 8), v17);
          v19 += 16LL;
        }
        while ( v19 != v18 );
        v19 = v25;
      }
      if ( v19 )
        std::_Deallocate<16,0>((char *)v19, (const struct std::nothrow_t *)((v26 - v19) & 0xFFFFFFFFFFFFFFF0uLL));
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
