/*
 * XREFs of _lambda_c63a2aeba0065542116f69df8c0813b8_::operator() @ 0x1801F24A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c63a2aeba0065542116f69df8c0813b8___::Run @ 0x1801F37F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c63a2aeba0065542116f69df8c0813b8___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 */

__int64 __fastcall lambda_c63a2aeba0065542116f69df8c0813b8_::operator()(__int64 a1)
{
  int v2; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 16), 0x1388u)
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, v2);
  }
  return 0LL;
}
