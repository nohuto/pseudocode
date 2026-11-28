/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180170A10
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180087880 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180084030 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1800B47F8 (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180105038 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // r14
  _QWORD *v7; // rax
  void *v8; // rcx
  _WORD **v9; // rsi
  __int64 v10; // rax
  _WORD *v11; // rdx
  _WORD *v12; // rcx
  _WORD *v13; // rdi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rax
  char *Src; // rax
  const struct std::nothrow_t *v17; // rdx
  void *v18; // rcx
  __int64 v19[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  void *v21[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = a3;
  if ( !(_BYTE)a3 || !byte_180385C29 )
  {
    *(_OWORD *)v19 = *a2;
    Microsoft::Diagnostics::IAsimovEvent::AddPopSample(a1, (__int64)v19);
  }
  v7 = (_QWORD *)(a1 + 320);
  v8 = *(void **)(a1 + 336);
  if ( v8 )
  {
    if ( *(_QWORD *)(a1 + 344) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v21[0] = v7;
    v21[1] = v8;
    v19[0] = (__int64)L"iKey";
    v19[1] = 4LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v20,
      (_DWORD *)(a1 + 8),
      a3,
      (__int64)a2,
      (__int64)v19,
      (char **)v21);
  }
  else
  {
    if ( !v4 )
    {
LABEL_33:
      v19[0] = (__int64)L"flags";
      v19[1] = 5LL;
      *(_OWORD *)v21 = *a2;
      Microsoft::Diagnostics::IAsimovEvent::AddEventFlags((_BYTE *)a1, (__int64)v21, (__int128 *)v19, a4);
      return;
    }
    v9 = (_WORD **)(a1 + 352);
    v10 = *(_QWORD *)(a1 + 368);
    if ( !v10 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        a4);
      JUMPOUT(0x180170C8DLL);
    }
    v11 = (_WORD *)(a1 + 352);
    if ( *(_QWORD *)(a1 + 376) >= 8uLL )
      v11 = *v9;
    v12 = v11;
    v13 = 0LL;
    if ( *v11 == 45 )
    {
LABEL_15:
      v13 = v12;
    }
    else
    {
      while ( v10 != 1 )
      {
        --v10;
        if ( *++v12 == 45 )
          goto LABEL_15;
      }
    }
    if ( v13 )
      v14 = v13 - v11;
    else
      v14 = -1LL;
    if ( v14 == -1LL )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        a4);
      __debugbreak();
    }
    std::wstring::wstring((char **)v21, L"o:", a3, (__int64)a4);
    v15 = *(_QWORD *)(a1 + 368);
    if ( *(_QWORD *)(a1 + 376) >= 8uLL )
      v9 = (_WORD **)*v9;
    if ( v15 >= v14 )
      v15 = v14;
    v19[0] = (__int64)v9;
    v19[1] = v15;
    std::wstring::append<std::wstring_view,void>((char **)v21, (__m128i *)v19);
    Src = (char *)v21;
    if ( v22 >= 8 )
      Src = (char *)v21[0];
    v19[0] = (__int64)L"iKey";
    v19[1] = 4LL;
    JsonImplementType<wchar_t *>::AddValue(&v20, a1 + 8, 0, (__int64)a2, (char **)v19, Src);
    if ( v22 >= 8 )
    {
      v17 = (const struct std::nothrow_t *)(2 * v22 + 2);
      v18 = v21[0];
      if ( (unsigned __int64)v17 >= 0x1000 )
      {
        v17 = (const struct std::nothrow_t *)(2 * v22 + 41);
        v18 = (void *)*((_QWORD *)v21[0] - 1);
        if ( (unsigned __int64)((char *)v21[0] - (char *)v18 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v18, v17);
          __debugbreak();
        }
      }
      operator delete(v18, v17);
    }
  }
  if ( !v4 || !byte_180385C29 )
    goto LABEL_33;
}
