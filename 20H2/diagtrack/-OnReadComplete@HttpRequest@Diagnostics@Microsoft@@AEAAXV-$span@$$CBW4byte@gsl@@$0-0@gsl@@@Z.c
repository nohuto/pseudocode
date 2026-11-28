/*
 * XREFs of ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180059AB8
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180129AA8 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800596B8 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x180059F70 (--$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@-$basic_string@DU-$char_tra.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180249C68 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnReadComplete(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  char *v7; // r14
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 i; // rbp
  unsigned __int64 v11; // rcx
  char v12; // r9
  bool v13; // cf
  _BYTE *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a2;
  if ( *a2 )
  {
    v6 = *(_QWORD *)(a1 + 128);
    v7 = (char *)a2[1];
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
        v6,
        a2[1],
        (unsigned int)v4,
        0LL);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 288) + 32LL;
      std::string::reserve((const void **)v9, v4 + *(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL), a3, a4);
      if ( v7 > &v7[v4] )
        v4 = 0LL;
      if ( v4 )
      {
        for ( i = 0LL; i != v4; ++i )
        {
          v11 = *(_QWORD *)(v9 + 16);
          v12 = *v7;
          if ( v11 >= *(_QWORD *)(v9 + 24) )
          {
            std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>((void *)v9);
          }
          else
          {
            v13 = *(_QWORD *)(v9 + 24) < 0x10uLL;
            *(_QWORD *)(v9 + 16) = v11 + 1;
            v14 = (_BYTE *)v9;
            if ( !v13 )
              v14 = *(_BYTE **)v9;
            v14[v11] = v12;
            v14[v11 + 1] = 0;
          }
          ++v7;
        }
      }
    }
    if ( !WinHttpReadData(
            *(HINTERNET *)(a1 + 136),
            *(LPVOID *)(a1 + 232),
            *(_DWORD *)(a1 + 240) - *(_DWORD *)(a1 + 232),
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x218,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v8);
      __debugbreak();
    }
  }
  else
  {
    Microsoft::Diagnostics::HttpRequest::OnComplete((Microsoft::Diagnostics::HttpRequest *)a1);
  }
}
