/*
 * XREFs of _lambda_e5adaa7429c3082da95a03793bbb846a_::operator() @ 0x180199438
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5adaa7429c3082da95a03793bbb846a___::Run @ 0x18019A570 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e5adaa7429c3082da95a03793bbb846a___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 */

__int64 __fastcall lambda_e5adaa7429c3082da95a03793bbb846a_::operator()(__int64 a1)
{
  int v2; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_81250aa5a2c13a8e9471b1388bbbcd97_Traceguids);
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 16), 0x1388u)
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_81250aa5a2c13a8e9471b1388bbbcd97_Traceguids);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_81250aa5a2c13a8e9471b1388bbbcd97_Traceguids, v2);
  }
  return 0LL;
}
