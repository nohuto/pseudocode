/*
 * XREFs of ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1800DFADC
 * Callers:
 *     UtcApi_QueryDiagnosticCollectionState @ 0x1801DB4B0 (UtcApi_QueryDiagnosticCollectionState.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DF4C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 *     ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x1800D26FC (--$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@-$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V-$a.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1801D8D60 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=6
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
  const char *v14; // r9
  void **v15; // rdi
  void **v16; // rbx
  __int64 result; // rax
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
  __int64 v28; // [rsp+70h] [rbp-B8h]
  __int128 *v29; // [rsp+78h] [rbp-B0h]
  char v30; // [rsp+80h] [rbp-A8h]
  char v31[24]; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-88h]
  wchar_t *v33[3]; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v34; // [rsp+C0h] [rbp-68h]
  __int128 v35; // [rsp+C8h] [rbp-60h] BYREF
  __m128i v36; // [rsp+D8h] [rbp-50h]
  __int128 v37; // [rsp+E8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v28 = -2LL;
  try
  {
    if ( a2 && a3 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v29 = &v22;
      v30 = 1;
      std::wstring::wstring((char *)v33, L"1");
      std::wstring::wstring(v31, L"0");
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
      *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 1;
      v25 = 0;
      *(_OWORD *)v21 = *(_OWORD *)&off_18029F4E8;
      v27 = *(_OWORD *)&off_18029F4D8;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v27, (const void **)v21, &v25) >= 0 )
      {
        if ( v25 )
        {
          v5 = (const wchar_t *)v33;
          if ( v34 >= 8 )
            v5 = v33[0];
        }
        else
        {
          v5 = (const wchar_t *)v31;
          if ( v32 >= 8 )
            v5 = *(const wchar_t **)v31;
        }
        Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v5);
      }
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
      *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v37) = 0;
      v27 = *(_OWORD *)&off_18029F4B8;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v27, &v37) )
      {
        v6 = (const wchar_t *)&v37;
        if ( si128.m128i_i64[1] >= 8uLL )
          v6 = (const wchar_t *)v37;
        Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v6);
      }
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
      *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 3;
      v27 = *(_OWORD *)&off_18029F4C8;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v27) )
      {
        v7 = (const wchar_t *)v33;
        if ( v34 >= 8 )
          v7 = v33[0];
      }
      else
      {
        v7 = (const wchar_t *)v31;
        if ( v32 >= 8 )
          v7 = *(const wchar_t **)v31;
      }
      Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v7);
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
      *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 4;
      v26[0] = 0;
      v27 = *(_OWORD *)&off_18029F498;
      *(_OWORD *)v21 = *(_OWORD *)off_18029F4A8;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v21, (const void **)&v27, v26) >= 0 )
      {
        if ( v26[0] )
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
        Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v8);
      }
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
      *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 5;
      v24 = 0;
      v27 = *(_OWORD *)&off_18029F498;
      *(_OWORD *)v21 = *(_OWORD *)&off_18029F478;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v21, (const void **)&v27, &v24) >= 0 )
      {
        if ( v24 )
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
        Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)&v22 + 1) - 8LL), v9);
      }
      memset(v21, 0, sizeof(v21));
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>((__int64)&v22, v21);
      *(_DWORD *)(*((_QWORD *)&v22 + 1) - 16LL) = 6;
      v36 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v35) = 0;
      v27 = *(_OWORD *)&off_18029F488;
      *(_OWORD *)v21 = *(_OWORD *)off_18029F4A8;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v21,
                  (const void **)&v27,
                  &v35) >= 0 )
      {
        v10 = (const wchar_t *)&v35;
        if ( v36.m128i_i64[1] >= 8uLL )
          v10 = (const wchar_t *)v35;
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
        std::wstring::_Tidy_deallocate((__int64)&v35);
        std::wstring::_Tidy_deallocate((__int64)&v37);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v33);
        if ( (_QWORD)v22 )
          std::_Deallocate<16,0>((void *)v22, (v23 - v22) & 0xFFFFFFFFFFFFFFF0uLL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1151,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8007000ELL);
        std::wstring::_Tidy_deallocate((__int64)&v35);
        std::wstring::_Tidy_deallocate((__int64)&v37);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v33);
        v15 = (void **)*((_QWORD *)&v22 + 1);
        v16 = (void **)v22;
        if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
        {
          do
          {
            operator delete(v16[1]);
            v16 += 2;
          }
          while ( v16 != v15 );
          v16 = (void **)v22;
        }
        if ( v16 )
          std::_Deallocate<16,0>(v16, (v23 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL);
        result = 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1164,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v14);
  }
  return result;
}
