/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C005C190
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0066FB8 (OlmQueryBindingHandleByTcb.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(PDEVICE_OBJECT a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // r14
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ebp
  bool v11; // zf
  int v12; // ebp
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbp
  KIRQL v19; // bl
  __int64 BindingHandleByTcb; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx

  v3 = a3;
  v4 = a1;
  do
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    if ( *((_DWORD *)v5 + 35) )
    {
      a1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    {
      v16 = v5[2];
      v17 = *(unsigned __int16 *)(v16 + 10);
      v18 = *(_QWORD *)(v17 + v16 + 16);
      if ( v18 )
      {
        v19 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v17 + v16 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v18);
        LOBYTE(v21) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v21, BindingHandleByTcb);
        *(_WORD *)(v18 + 642) &= ~0x100u;
        KeReleaseSpinLock((PKSPIN_LOCK)v18, v19);
        TcpDereferenceTcb(v18);
      }
    }
    v8 = v5[1];
    v9 = *(_DWORD *)(v8 + 84);
    v10 = *(_DWORD *)(v8 + 40) + *(_DWORD *)(v8 + 88) - v9 - *(_DWORD *)(v8 + 80);
    v11 = *(_DWORD *)(v8 + 24) + v10 == 0;
    v12 = *(_DWORD *)(v8 + 24) + v10;
    *(_DWORD *)(v8 + 88) = 0;
    if ( !v11 )
    {
      do
      {
        v22 = *(_QWORD *)(v8 + 32);
        *(_QWORD *)(v8 + 32) = *(_QWORD *)v22;
        v12 -= *(_DWORD *)(v22 + 40);
        NetioFreeMdl(v22);
      }
      while ( v12 );
      v9 = *(_DWORD *)(v8 + 84);
    }
    v13 = *(_QWORD *)(v8 + 32);
    *(_DWORD *)(v8 + 24) = v9;
    v14 = *(_DWORD *)(v8 + 80);
    *(_DWORD *)(v8 + 40) = v14;
    *(_QWORD *)(v8 + 8) = v13;
    *(_DWORD *)(v8 + 16) = v14;
    if ( v13 && v14 > *(_DWORD *)(v13 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v8);
    if ( (*(_DWORD *)(v8 + 92) & 4) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v8 + 32));
      **(_QWORD **)(v8 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v5, v3, v6, v7);
  }
  while ( v4 );
  return result;
}
