/*
 * XREFs of ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802754B0
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180272368 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180063760 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0AEB_W1@Z @ 0x180109AA4 (--$replace@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  bool v4; // cf
  unsigned __int64 v5; // rdx
  _WORD *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rbx
  wchar_t *v10; // r14
  wchar_t *i; // rsi
  int v12; // eax
  _DWORD *j; // rcx
  int v14; // edx
  unsigned __int16 v16; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 v17[7]; // [rsp+22h] [rbp-5Eh] BYREF
  __int128 v18; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *v19[4]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp-10h]

  v19[3] = (wchar_t *)-2LL;
  v2 = a2;
  v21 = a2;
  v16 = 44;
  v17[0] = 124;
  v4 = a2[3] < 8uLL;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v5 = (unsigned __int64)a2 + 2 * v2[2];
  v6 = v2;
  if ( !v4 )
    v6 = (_WORD *)*v2;
  std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(v6, v5, v17, &v16);
  *(_QWORD *)&v18 = L",";
  *((_QWORD *)&v18 + 1) = 1LL;
  v20 = v18;
  v7 = v2;
  if ( v2[3] >= 8uLL )
    v7 = (_QWORD *)*v2;
  v8 = v2[2];
  *(_QWORD *)&v18 = v7;
  *((_QWORD *)&v18 + 1) = v8;
  Microsoft::Diagnostics::Utils::String::Split((__int64)v19, (__int64)&v18, (__int64)&v20);
  v9 = (_DWORD *)*a1;
  if ( (__int64)(a1[1] - *a1) >> 2 )
  {
    v10 = v19[1];
    for ( i = v19[0]; i != v10; i += 16 )
    {
      if ( *((_QWORD *)i + 2) )
      {
        v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(i);
        for ( j = v9; j != (_DWORD *)a1[1]; ++j )
        {
          if ( *j == v12 )
            break;
        }
        if ( j != (_DWORD *)a1[1] )
        {
          v14 = *v9;
          *v9 = *j;
          *j = v14;
          ++v9;
        }
      }
    }
  }
  std::vector<std::wstring>::_Tidy((__int64 *)v19);
  return std::wstring::_Tidy_deallocate((__int64)v2);
}
