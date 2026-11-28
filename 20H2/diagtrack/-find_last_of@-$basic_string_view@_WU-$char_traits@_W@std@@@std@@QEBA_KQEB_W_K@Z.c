/*
 * XREFs of ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1801058A4
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180092EB4 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18013DA74 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x180038980 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 */

__int64 __fastcall std::wstring_view::find_last_of(_QWORD *a1, _WORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v7; // r14
  _WORD *v8; // rdi
  _WORD *i; // rcx
  __int64 v10; // rax
  _WORD *k; // rcx
  _WORD *j; // r8
  _WORD *v13; // r8
  _WORD *v14; // rbx
  _BYTE v16[256]; // [rsp+20h] [rbp-138h] BYREF

  v3 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v7 = a1[1];
  v8 = (_WORD *)*a1;
  if ( v5 && v7 )
  {
    memset_0(v16, 0, sizeof(v16));
    for ( i = a2; i != &a2[v5]; ++i )
    {
      if ( *i >= 0x100u )
      {
        if ( v7 - 1 < a3 )
          a3 = v7 - 1;
        for ( j = &v8[a3]; !std::_WChar_traits<wchar_t>::find(a2, v5, j); j = v13 - 1 )
        {
          if ( v13 == v8 )
            return v3;
        }
        v14 = v13;
        return v14 - v8;
      }
      v10 = *(unsigned __int8 *)i;
      v16[v10] = 1;
    }
    if ( v7 - 1 < a3 )
      a3 = v7 - 1;
    for ( k = &v8[a3]; *k >= 0x100u || !v16[(unsigned __int16)*k]; --k )
    {
      if ( k == v8 )
        return v3;
    }
    v14 = k;
    return v14 - v8;
  }
  return v3;
}
