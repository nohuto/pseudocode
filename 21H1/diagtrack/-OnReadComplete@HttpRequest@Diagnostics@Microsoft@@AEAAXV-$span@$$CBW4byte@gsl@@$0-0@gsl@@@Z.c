/*
 * XREFs of ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180025FE8
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800651C4 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180025BE8 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x1800262DC (--$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@-$basic_string@DU-$char_tra.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B9AE8 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnReadComplete(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  char *v5; // r14
  const char *v6; // r9
  __int64 v7; // rbx
  __int64 i; // rbp
  unsigned __int64 v9; // rcx
  char v10; // r9
  bool v11; // cf
  _BYTE *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  if ( *a2 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    v5 = (char *)a2[1];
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
      v7 = *(_QWORD *)(a1 + 272) + 32LL;
      std::string::reserve((const void **)v7, v2 + *(_QWORD *)(*(_QWORD *)(a1 + 272) + 48LL));
      if ( v5 > &v5[v2] )
        v2 = 0LL;
      if ( v2 )
      {
        for ( i = 0LL; i != v2; ++i )
        {
          v9 = *(_QWORD *)(v7 + 16);
          v10 = *v5;
          if ( v9 >= *(_QWORD *)(v7 + 24) )
          {
            std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>((void *)v7);
          }
          else
          {
            v11 = *(_QWORD *)(v7 + 24) < 0x10uLL;
            *(_QWORD *)(v7 + 16) = v9 + 1;
            v12 = (_BYTE *)v7;
            if ( !v11 )
              v12 = *(_BYTE **)v7;
            v12[v9] = v10;
            v12[v9 + 1] = 0;
          }
          ++v5;
        }
      }
    }
    if ( !WinHttpReadData(
            *(HINTERNET *)(a1 + 120),
            *(LPVOID *)(a1 + 216),
            *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216),
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x20C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v6);
      __debugbreak();
    }
  }
  else
  {
    Microsoft::Diagnostics::HttpRequest::OnComplete((Microsoft::Diagnostics::HttpRequest *)a1);
  }
}
