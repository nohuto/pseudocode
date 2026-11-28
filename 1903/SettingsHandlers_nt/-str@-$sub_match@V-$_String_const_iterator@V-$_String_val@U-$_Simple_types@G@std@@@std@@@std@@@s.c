/*
 * XREFs of ?str@?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180132674
 * Callers:
 *     ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180132648 (-str@-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AED04 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18012C090 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$_String_const_iterator@V.c)
 */

_QWORD *__fastcall std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        _QWORD *a2)
{
  void **v3; // rax
  int v4; // edi
  int v5; // esi
  void *v7[4]; // [rsp+28h] [rbp-60h] BYREF
  void *v8[4]; // [rsp+48h] [rbp-40h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    v3 = (void **)std::wstring::wstring(v8, *(_BYTE **)a1, *(_BYTE **)(a1 + 8));
    v4 = 1;
    v5 = 0;
  }
  else
  {
    v7[3] = (void *)7;
    v3 = v7;
    v7[2] = 0LL;
    v4 = 0;
    LOWORD(v7[0]) = 0;
    v5 = 2;
  }
  std::wstring::wstring(a2, v3);
  if ( v5 )
    std::wstring::_Tidy(v7, 1, 0LL);
  if ( v4 )
    std::wstring::_Tidy(v8, 1, 0LL);
  return a2;
}
