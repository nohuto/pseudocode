/*
 * XREFs of ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18024DEE4
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024C5A0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180047224 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0AEB_W1@Z @ 0x180085E28 (--$replace@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v4; // rdx
  _WORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  _DWORD *v8; // rbx
  __int64 v9; // r14
  __int64 *i; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  _DWORD *j; // rcx
  int v15; // edx
  unsigned __int16 v17; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 v18[7]; // [rsp+22h] [rbp-5Eh] BYREF
  __m128i v19; // [rsp+30h] [rbp-50h] BYREF
  __m128i v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21[5]; // [rsp+50h] [rbp-30h] BYREF

  v21[3] = -2LL;
  v2 = a2;
  v21[4] = (__int64)a2;
  v17 = 44;
  v18[0] = 124;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v4 = (unsigned __int64)a2 + 2 * v2[2];
  v5 = v2;
  if ( v2[3] >= 8uLL )
    v5 = (_WORD *)*v2;
  std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(v5, v4, v18, &v17);
  v19.m128i_i64[0] = (__int64)L",";
  v19.m128i_i64[1] = 1LL;
  v20 = v19;
  v6 = (__int64)v2;
  if ( v2[3] >= 8uLL )
    v6 = *v2;
  v7 = v2[2];
  v19.m128i_i64[0] = v6;
  v19.m128i_i64[1] = v7;
  Microsoft::Diagnostics::Utils::String::Split((__int64)v21, &v19, &v20);
  v8 = (_DWORD *)*a1;
  if ( (__int64)(a1[1] - *a1) >> 2 )
  {
    v9 = v21[1];
    for ( i = (__int64 *)v21[0]; i != (__int64 *)v9; i += 4 )
    {
      v11 = i[2];
      if ( v11 )
      {
        v12 = (__int64)i;
        if ( (unsigned __int64)i[3] >= 8 )
          v12 = *i;
        v19.m128i_i64[0] = v12;
        v19.m128i_i64[1] = v11;
        v20 = v19;
        v13 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v20);
        for ( j = v8; j != (_DWORD *)a1[1]; ++j )
        {
          if ( *j == v13 )
            break;
        }
        if ( j != (_DWORD *)a1[1] )
        {
          v15 = *v8;
          *v8 = *j;
          *j = v15;
          ++v8;
        }
      }
    }
  }
  std::vector<std::wstring>::_Tidy(v21);
  return std::wstring::_Tidy_deallocate((__int64)v2);
}
