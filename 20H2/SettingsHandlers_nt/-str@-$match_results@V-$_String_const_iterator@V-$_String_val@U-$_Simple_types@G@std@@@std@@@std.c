/*
 * XREFs of ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x1800D382C
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D0960 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  void **v7; // rdx
  int v8; // r14d
  int v9; // esi
  void *v11[3]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-30h]
  void *v13[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( (*(_QWORD *)(a1 + 24) - v3) / 24 > a3 )
    v5 = v3 + 24 * a3;
  else
    v5 = a1 + 88;
  if ( *(_BYTE *)(v5 + 16) )
  {
    v6 = *(_QWORD *)(v5 + 8);
    v12 = 7LL;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    if ( *(_QWORD *)v5 != v6 )
      std::wstring::assign(v11, *(char **)v5, (v6 - *(_QWORD *)v5) >> 1);
    v7 = v11;
    v8 = 0;
    v9 = 4;
  }
  else
  {
    v14 = 7LL;
    v7 = v13;
    v13[2] = 0LL;
    v8 = 8;
    LOWORD(v13[0]) = 0;
    v9 = 0;
  }
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::_Assign_rv(a2, v7);
  if ( v8 && v14 >= 8 )
    operator delete(v13[0]);
  if ( v9 && v12 >= 8 )
    operator delete(v11[0]);
  return a2;
}
