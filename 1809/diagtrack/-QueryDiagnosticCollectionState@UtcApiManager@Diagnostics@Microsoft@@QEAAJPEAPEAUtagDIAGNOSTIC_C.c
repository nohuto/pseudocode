/*
 * XREFs of ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1800E5B20
 * Callers:
 *     UtcApi_QueryDiagnosticCollectionState @ 0x1801D2F40 (UtcApi_QueryDiagnosticCollectionState.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DBDC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180052F58 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180052F58.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x1800DB918 (--$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@-$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V-$a.c)
 *     ?MidlAllocCopyString@UtcApiManager@Diagnostics@Microsoft@@CAJAEAPEA_WPEB_W@Z @ 0x1800E540C (-MidlAllocCopyString@UtcApiManager@Diagnostics@Microsoft@@CAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagDIAGNOSTIC_COLLECTION_STATE **a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  const wchar_t *v6; // rax
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // rax
  size_t v11; // rdi
  struct tagDIAGNOSTIC_COLLECTION_STATE *v12; // rax
  struct tagDIAGNOSTIC_COLLECTION_STATE *v13; // rsi
  const struct std::nothrow_t *v14; // rdx
  __int64 v15; // rdi
  __int64 i; // rbx
  const char *v17; // r9
  __int64 result; // rax
  _OWORD *v19; // rcx
  _OWORD *v20; // rdx
  int v21[4]; // [rsp+20h] [rbp-E8h] BYREF
  int v22; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h]
  int v25; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v26[3]; // [rsp+54h] [rbp-B4h] BYREF
  __m128i v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h]
  __int128 *v29; // [rsp+78h] [rbp-90h]
  char v30; // [rsp+80h] [rbp-88h]
  char v31[24]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-68h]
  wchar_t *v33[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v34; // [rsp+C0h] [rbp-48h]
  __int128 v35; // [rsp+C8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v28 = -2LL;
  try
  {
    v5 = 0;
    if ( a2 && a3 )
    {
      v23 = 0LL;
      v24 = 0LL;
      v29 = &v23;
      v30 = 1;
      std::wstring::wstring((char *)v33, L"1");
      std::wstring::wstring(v31, L"0");
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v23, v21);
      *(_DWORD *)(*((_QWORD *)&v23 + 1) - 16LL) = 1;
      v25 = 0;
      *(_OWORD *)v21 = *(_OWORD *)&off_180267ED0;
      v27 = *(__m128i *)&off_180267EC0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v27.m128i_i8,
                  (__m128i *)v21,
                  &v25) >= 0 )
      {
        if ( v25 )
        {
          v6 = (const wchar_t *)v33;
          if ( v34 >= 8 )
            v6 = v33[0];
        }
        else
        {
          v6 = (const wchar_t *)v31;
          if ( v32 >= 8 )
            v6 = *(const wchar_t **)v31;
        }
        Microsoft::Diagnostics::UtcApiManager::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v23 + 1) - 8LL), v6);
      }
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v23, v21);
      *(_DWORD *)(*((_QWORD *)&v23 + 1) - 16LL) = 2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v35) = 0;
      v27 = *(__m128i *)&off_180267EB0;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v27, &v35) )
      {
        v7 = (const wchar_t *)&v35;
        if ( si128.m128i_i64[1] >= 8uLL )
          v7 = (const wchar_t *)v35;
        Microsoft::Diagnostics::UtcApiManager::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v23 + 1) - 8LL), v7);
      }
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v23, v21);
      *(_DWORD *)(*((_QWORD *)&v23 + 1) - 16LL) = 3;
      v27 = *(__m128i *)&off_180267E90;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v27) )
      {
        v8 = (const wchar_t *)v33;
        if ( v34 >= 8 )
          v8 = v33[0];
      }
      else
      {
        v8 = (const wchar_t *)v31;
        if ( v32 >= 8 )
          v8 = *(const wchar_t **)v31;
      }
      Microsoft::Diagnostics::UtcApiManager::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v23 + 1) - 8LL), v8);
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v23, v21);
      *(_DWORD *)(*((_QWORD *)&v23 + 1) - 16LL) = 4;
      v26[0] = 0;
      v27 = *(__m128i *)&off_180267D00;
      *(_OWORD *)v21 = *(_OWORD *)&off_180267EA0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v21, &v27, v26) >= 0 )
      {
        if ( v26[0] )
        {
          v9 = (const wchar_t *)v33;
          if ( v34 >= 8 )
            v9 = v33[0];
        }
        else
        {
          v9 = (const wchar_t *)v31;
          if ( v32 >= 8 )
            v9 = *(const wchar_t **)v31;
        }
        Microsoft::Diagnostics::UtcApiManager::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v23 + 1) - 8LL), v9);
      }
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v23, v21);
      *(_DWORD *)(*((_QWORD *)&v23 + 1) - 16LL) = 5;
      v22 = 0;
      v27 = *(__m128i *)&off_180267D00;
      *(_OWORD *)v21 = *(_OWORD *)off_180267E80;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v21, &v27, &v22) >= 0 )
      {
        if ( v22 )
        {
          v10 = (const wchar_t *)v33;
          if ( v34 >= 8 )
            v10 = v33[0];
        }
        else
        {
          v10 = (const wchar_t *)v31;
          if ( v32 >= 8 )
            v10 = *(const wchar_t **)v31;
        }
        Microsoft::Diagnostics::UtcApiManager::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v23 + 1) - 8LL), v10);
      }
      v11 = (*((_QWORD *)&v23 + 1) - v23) & 0xFFFFFFFFFFFFFFF0uLL;
      v12 = (struct tagDIAGNOSTIC_COLLECTION_STATE *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( v12 )
      {
        memset_0(v12, 0, v11);
        v19 = (_OWORD *)*((_QWORD *)&v23 + 1);
        v20 = (_OWORD *)v23;
        if ( (_QWORD)v23 != *((_QWORD *)&v23 + 1) )
        {
          do
            *((_OWORD *)v13 + v5++) = *v20++;
          while ( v20 != v19 );
          v19 = (_OWORD *)*((_QWORD *)&v23 + 1);
          v20 = (_OWORD *)v23;
        }
        *a2 = v13;
        *a3 = v19 - v20;
        std::wstring::_Tidy_deallocate((__int64)&v35);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&v23);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFAE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8007000ELL);
        std::wstring::_Tidy_deallocate((__int64)&v35);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v33);
        v15 = *((_QWORD *)&v23 + 1);
        for ( i = v23; i != v15; i += 16LL )
          operator delete(*(void **)(i + 8), v14);
        std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&v23);
        result = 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFC1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v17);
  }
  return result;
}
