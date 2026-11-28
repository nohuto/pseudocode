/*
 * XREFs of ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801FF150
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801FF818 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800706C8 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180070700 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FEE90 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnReadComplete(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  _BYTE *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 i; // rbp
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  if ( *a2 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    v5 = (_BYTE *)a2[1];
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
        v4,
        a2[1],
        (unsigned int)v2,
        0LL);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 288);
      std::string::reserve((void **)(v6 + 32), v2 + *(_QWORD *)(v6 + 48));
      if ( v5 > &v5[v2] )
        v2 = 0LL;
      if ( v2 )
      {
        for ( i = 0LL; i != v2; ++i )
        {
          LOBYTE(v7) = *v5;
          std::string::push_back((void **)(v6 + 32), v7);
          ++v5;
        }
      }
    }
    if ( !WinHttpReadData(
            *(HINTERNET *)(a1 + 136),
            *(LPVOID *)(a1 + 232),
            *(_QWORD *)(a1 + 240) - *(_QWORD *)(a1 + 232),
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x218,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v9);
      JUMPOUT(0x1801FF23BLL);
    }
  }
  else
  {
    Microsoft::Diagnostics::HttpRequest::OnComplete((HINTERNET *)a1);
  }
}
