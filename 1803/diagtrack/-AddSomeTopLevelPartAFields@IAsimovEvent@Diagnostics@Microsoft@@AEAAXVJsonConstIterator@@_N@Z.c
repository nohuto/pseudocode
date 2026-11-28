/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180053B4C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18004B02C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004B02C.c)
 *     ?CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CAEVTriggerLatency@23@@Z @ 0x180053E68 (-CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CAEVTriggerLatency@23@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(
        __int64 a1,
        int a2,
        char a3,
        const char *a4)
{
  __int64 v6; // rdi
  int v7; // esi
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // r10
  __int64 v16; // rbx
  void *v17; // rax
  _QWORD *v18; // rax
  unsigned __int8 v19; // bl
  const wchar_t *v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h]
  unsigned __int64 v23; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v24[16]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v25; // [rsp+70h] [rbp-21h]
  _QWORD v26[4]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v27[32]; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v25 = -2LL;
  v6 = a1;
  v7 = a1 + 8;
  if ( *(double *)(a1 + 56) != 100.0 )
  {
    v23 = *(_QWORD *)(a1 + 56);
    v21 = L"popSample";
    v22 = 9LL;
    JsonBuilder::AddValue(a1 + 8, (unsigned int)v24, 0, a2, (__int64)&v21, 248, 8, (__int64)&v23);
  }
  if ( *(_QWORD *)(v6 + 144) )
  {
    v8 = (_QWORD *)(v6 + 128);
    if ( *(_QWORD *)(v6 + 152) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v21 = L"iKey";
    v22 = 4LL;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v8 + v9) );
    JsonBuilder::AddValue(v7, (unsigned int)v24, 0, a2, (__int64)&v21, 245, 2 * v9, (__int64)v8);
  }
  else if ( a3 )
  {
    v10 = *(_QWORD *)(v6 + 176);
    if ( !v10 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        186LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        a4);
      __debugbreak();
    }
    v11 = v6 + 160;
    if ( *(_QWORD *)(v6 + 184) >= 8uLL )
      v11 = *(_QWORD *)(v6 + 160);
    v12 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v11, v10, 0LL, 45);
    v16 = -1LL;
    if ( v12 == -1LL )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        177LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        v14);
      __debugbreak();
    }
    v17 = (void *)std::wstring::substr(v15, (__int64)v27, v13, v12);
    std::operator+<unsigned short>((__int64)v26, (__int64)L"o:", v17);
    std::wstring::_Tidy_deallocate((__int64)v27);
    v18 = v26;
    if ( v26[3] >= 8uLL )
      v18 = (_QWORD *)v26[0];
    v21 = L"iKey";
    v22 = 4LL;
    do
      ++v16;
    while ( *((_WORD *)v18 + v16) );
    JsonBuilder::AddValue(v7, (unsigned int)v24, 0, a2, (__int64)&v21, 245, 2 * v16, (__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  if ( !*(_BYTE *)(v6 + 44) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      194LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
    __debugbreak();
  }
  if ( !*(_BYTE *)(v6 + 46) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      197LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
    __debugbreak();
  }
  LOBYTE(a1) = *(_BYTE *)(v6 + 47);
  v19 = *(_BYTE *)(v6 + 45) + 1;
  v23 = v19 | (unsigned __int64)(((unsigned __int8)Microsoft::Diagnostics::IAsimovEvent::CalculateLatencyByte(a1) | ((unsigned __int8)(8 * ((*(_BYTE *)(v6 + 48) != 2 ? 0 : 4) | (*(_BYTE *)(v6 + 48) != 1 ? 0 : 8) | *(_BYTE *)(v6 + 380) & 3)) << 8)) << 8);
  v21 = L"flags";
  v22 = 5LL;
  return JsonBuilder::AddValue(v7, (unsigned int)v24, 0, a2, (__int64)&v21, 246, 8, (__int64)&v23);
}
