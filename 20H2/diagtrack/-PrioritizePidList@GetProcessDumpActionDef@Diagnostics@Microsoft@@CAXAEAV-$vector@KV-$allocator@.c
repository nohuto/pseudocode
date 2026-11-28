/*
 * XREFs of ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802967CC
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802944AC (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800BC3E0 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FBA60 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180139FE8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0AEB_W1@Z @ 0x1801E3464 (--$replace@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 *v4; // rax
  _WORD *v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _DWORD *v8; // rbx
  char *v9; // r14
  char *i; // rdi
  int v11; // eax
  _DWORD *j; // rcx
  int v13; // edx
  unsigned __int16 v14; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 v15[7]; // [rsp+22h] [rbp-5Eh] BYREF
  __m128i v16; // [rsp+30h] [rbp-50h] BYREF
  char *v17[4]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v18; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v19; // [rsp+70h] [rbp-10h]

  v19 = a2;
  v14 = 44;
  v15[0] = 124;
  v4 = std::wstring::end(a2, &v16);
  v5 = a2;
  if ( a2[3] >= 8uLL )
    v5 = (_WORD *)*a2;
  std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(v5, *v4, v15, &v14);
  v16.m128i_i64[0] = (__int64)L",";
  v16.m128i_i64[1] = 1LL;
  v18 = v16;
  v6 = a2[2];
  v7 = a2;
  if ( a2[3] >= 8uLL )
    v7 = (_QWORD *)*a2;
  v16.m128i_i64[0] = (__int64)v7;
  v16.m128i_i64[1] = v6;
  Microsoft::Diagnostics::Utils::String::Split((__int64)v17, (char **)&v16, &v18);
  v8 = (_DWORD *)*a1;
  if ( (__int64)(a1[1] - *a1) >> 2 )
  {
    v9 = v17[1];
    for ( i = v17[0]; i != v9; i += 32 )
    {
      if ( *((_QWORD *)i + 2) )
      {
        v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(i);
        for ( j = v8; j != (_DWORD *)a1[1]; ++j )
        {
          if ( *j == v11 )
            break;
        }
        if ( j != (_DWORD *)a1[1] )
        {
          v13 = *v8;
          *v8 = *j;
          *j = v13;
          ++v8;
        }
      }
    }
  }
  std::vector<std::wstring>::_Tidy(v17);
  std::wstring::_Tidy_deallocate((char **)a2);
}
