/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180016794
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006D1D4 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ??$append@V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x180015FAC (--$append@V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@s.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x1800161C0 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ?pop_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800165A8 (-pop_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180016978 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, _QWORD *a2)
{
  char v4; // bp
  __int64 *v5; // r15
  __int64 *v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  const char *v11; // r9
  _UNICODE_STRING *v12; // rdx
  __int64 **v13; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __m128i v16; // [rsp+28h] [rbp-70h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-60h]
  _QWORD v18[4]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17 = a2;
  v4 = 0;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  std::string::reserve(a2);
  v5 = *(__int64 **)(a1 + 48);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v4 = 1;
    v8 = v6[6];
    v9 = (__int64)(v6 + 4);
    if ( (unsigned __int64)v6[7] >= 0x10 )
      v9 = v6[4];
    v16.m128i_i64[0] = v9;
    v16.m128i_i64[1] = v8;
    v10 = *((_DWORD *)v6 + 18);
    std::string::append(a2);
    std::to_string(v18);
    std::string::append(a2);
    std::string::_Tidy_deallocate(v18);
    std::string::append(a2);
    v12 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      if ( v10 == *(_DWORD *)&v12->Length )
        break;
      v12 = (_UNICODE_STRING *)((char *)v12 + 24);
    }
    while ( v12 != &stru_18037A150 );
    if ( v12 == &stru_18037A150 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        v11);
      __debugbreak();
    }
    std::string::append<std::string_view,void>(a2, (__m128i *)&v12->Buffer);
    std::string::append<std::string_view,void>(a2, &v16);
    std::string::append(a2);
    v13 = (__int64 **)v6[2];
    if ( *((_BYTE *)v13 + 25) )
    {
      for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v6 = i;
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v13; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v6 = j;
    }
  }
  if ( v4 )
    std::string::pop_back(a2);
  return a2;
}
