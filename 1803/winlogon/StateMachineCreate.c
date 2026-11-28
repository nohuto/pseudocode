/*
 * XREFs of StateMachineCreate @ 0x140067FB0
 * Callers:
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x14004E7F8 (-WlStateMachineInitialize@@YAKXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     StateMachineDestroy @ 0x140068134 (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x140068CB8 (SignalManagerCreate.c)
 */

__int64 StateMachineCreate()
{
  _DWORD *v0; // rax
  __int64 v1; // rbx
  unsigned int v2; // edi
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  LPVOID v5; // rax
  __int64 v6; // rcx
  _QWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = (__int64)v0;
  v8 = v0;
  if ( !v0 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v4 = 27;
    goto LABEL_6;
  }
  v0[10] = 2;
  v0[14] = 0;
  v5 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * (unsigned int)v0[10]);
  v1 = (__int64)v8;
  v8[6] = v5;
  if ( !v5 )
  {
    v2 = 14;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v4 = 28;
LABEL_6:
    WPP_SF_(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
    goto LABEL_14;
  }
  *(_QWORD *)v1 = 0LL;
  v2 = SignalManagerCreate(v6, v1);
  if ( !v2 )
  {
    *(_DWORD *)(v1 + 8) = 103;
    *(_QWORD *)(v1 + 16) = &g_rpWLGeneric_States;
    *(_DWORD *)(v1 + 24) = 44;
    *(_QWORD *)(v1 + 32) = &g_rpWLGeneric_Signals;
    *(_DWORD *)(v1 + 156) = 0;
  }
LABEL_14:
  if ( v2 )
    StateMachineDestroy(&v8);
  else
    qword_1400916D0 = v1;
  return v2;
}
