/*
 * XREFs of D3ColdSupportInterfaceFunctionGetIdleWakeInfo @ 0x1C002A380
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C00062C0 (WPP_RECORDER_SF_qLL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall D3ColdSupportInterfaceFunctionGetIdleWakeInfo(_QWORD *a1, int a2, int *a3)
{
  __int64 v3; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+38h] [rbp-10h]

  v3 = a1[48];
  if ( !v3 || *(_BYTE *)(v3 + 57) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(a1[29] + 488LL))(*(_QWORD *)(a1[29] + 456LL));
  }
  else
  {
    *a3 = 0;
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v10 = a2;
    v9 = *a3;
    WPP_RECORDER_SF_qLL(
      a1[49],
      5u,
      3u,
      0x4Au,
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      a1[28],
      v9,
      v10);
  }
  return v7;
}
