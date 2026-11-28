/*
 * XREFs of _lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator() @ 0x18013E1D4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_18594c2f3eb9e0938c4ba416f83293e8___::_ScopeExitFn__lambda_18594c2f3eb9e0938c4ba416f83293e8___ @ 0x18013E1BC (wil--details--ScopeExitFn__lambda_18594c2f3eb9e0938c4ba416f83293e8___--_ScopeExitFn__lambda_1859.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A4E70 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??$emplace@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@AEA_K@Z @ 0x18013D84C (--$emplace@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEA.c)
 */

int __fastcall lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator()(int **a1)
{
  _DWORD *v1; // rax
  const GUID *v3; // r8
  const GUID *v4; // r9
  int *v5; // rax
  __int64 v6; // rcx
  _BYTE v8[16]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _DWORD *v10; // [rsp+60h] [rbp-48h]
  __int64 v11; // [rsp+68h] [rbp-40h]
  int *v12; // [rsp+70h] [rbp-38h]
  __int64 v13; // [rsp+78h] [rbp-30h]
  __int64 v14; // [rsp+80h] [rbp-28h]
  __int64 v15; // [rsp+88h] [rbp-20h]

  v1 = *a1;
  if ( (**a1 & 0x1FFF0000) == 0x5580000 )
  {
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::emplace<unsigned __int64 &>(
      (char **)a1[1] + 40,
      (__int64)v8,
      (_QWORD *)(*(_QWORD *)a1[2] + 32LL));
    LODWORD(v1) = Microsoft::Diagnostics::BlackBox::LogEvent(
                    (__int64)&xmmword_1802D62C0,
                    9,
                    0,
                    **a1,
                    *(_QWORD *)(*(_QWORD *)a1[2] + 32LL));
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x40) != 0 )
    {
      v1 = (_DWORD *)(qword_1802D0108 & 0x40);
      if ( v1 == (_DWORD *)qword_1802D0108 )
      {
        v10 = *a1;
        v12 = a1[3];
        v5 = a1[2];
        v11 = 4LL;
        v13 = 16LL;
        v6 = *(_QWORD *)v5 + 32LL;
        v15 = 8LL;
        v14 = v6;
        LODWORD(v1) = TlgWrite(
                        (TraceLoggingHProvider)&hProvider,
                        &unk_180234584,
                        v3,
                        v4,
                        5u,
                        (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (int)v1;
}
