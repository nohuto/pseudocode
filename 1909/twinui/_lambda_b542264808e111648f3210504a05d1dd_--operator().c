/*
 * XREFs of _lambda_b542264808e111648f3210504a05d1dd_::operator() @ 0x180205D48
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::Run @ 0x180207000 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 */

__int64 __fastcall lambda_b542264808e111648f3210504a05d1dd_::operator()(__int64 a1)
{
  int v2; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids);
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 16), 0x1388u)
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, v2);
  }
  return 0LL;
}
