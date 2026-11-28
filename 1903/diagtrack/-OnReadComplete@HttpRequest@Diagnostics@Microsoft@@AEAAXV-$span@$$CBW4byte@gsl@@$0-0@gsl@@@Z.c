/*
 * XREFs of ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EEF04
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EF578 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x1800ED7A0 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$basic_string@.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EED28 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnReadComplete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int128 v7; // xmm0
  const char *v8; // r9
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[2]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  if ( *a2 )
  {
    v3 = *(_QWORD *)(a1 + 112);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, a2[1], *a2, 0LL);
    }
    else
    {
      v4 = (_QWORD *)(*(_QWORD *)(a1 + 272) + 32LL);
      v5 = v4;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 56LL) >= 0x10uLL )
        v5 = (_QWORD *)*v4;
      *((_QWORD *)&v9 + 1) = *a2;
      v6 = v4[2];
      *(_QWORD *)&v9 = a2;
      v7 = v9;
      v9 = (unsigned __int64)a2;
      *(_OWORD *)v10 = v7;
      std::string::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        v4,
        &v12,
        (__int64)v5 + v6,
        &v9,
        v10);
    }
    if ( !WinHttpReadData(
            *(HINTERNET *)(a1 + 120),
            *(LPVOID *)(a1 + 216),
            *(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216),
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x208,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v8);
      JUMPOUT(0x1800EEFDELL);
    }
  }
  else
  {
    Microsoft::Diagnostics::HttpRequest::OnComplete((Microsoft::Diagnostics::HttpRequest *)a1);
  }
}
