/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C007C6D0
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(PDEVICE_OBJECT a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // r14
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ebp
  bool v10; // zf
  int v11; // ebp
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbp
  KIRQL v18; // bl
  __int64 BindingHandleByTcb; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx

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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    {
      v15 = v5[2];
      v16 = *(unsigned __int16 *)(v15 + 10);
      v17 = *(_QWORD *)(v16 + v15 + 16);
      if ( v17 )
      {
        v18 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v16 + v15 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v17);
        LOBYTE(v20) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v20, BindingHandleByTcb);
        *(_WORD *)(v17 + 690) &= ~0x100u;
        KeReleaseSpinLock((PKSPIN_LOCK)v17, v18);
        TcpDereferenceTcb(v17);
      }
    }
    v7 = v5[1];
    v8 = *(_DWORD *)(v7 + 84);
    v9 = *(_DWORD *)(v7 + 40) + *(_DWORD *)(v7 + 88) - v8 - *(_DWORD *)(v7 + 80);
    v10 = *(_DWORD *)(v7 + 24) + v9 == 0;
    v11 = *(_DWORD *)(v7 + 24) + v9;
    *(_DWORD *)(v7 + 88) = 0;
    if ( !v10 )
    {
      do
      {
        v21 = *(_QWORD *)(v7 + 32);
        *(_QWORD *)(v7 + 32) = *(_QWORD *)v21;
        v11 -= *(_DWORD *)(v21 + 40);
        NetioFreeMdl(v21, v6);
      }
      while ( v11 );
      v8 = *(_DWORD *)(v7 + 84);
    }
    v12 = *(_QWORD *)(v7 + 32);
    *(_DWORD *)(v7 + 24) = v8;
    v13 = *(_DWORD *)(v7 + 80);
    *(_DWORD *)(v7 + 40) = v13;
    *(_QWORD *)(v7 + 8) = v12;
    *(_DWORD *)(v7 + 16) = v13;
    if ( v12 && v13 > *(_DWORD *)(v12 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v7);
    if ( (*(_DWORD *)(v7 + 92) & 4) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v7 + 32), v6);
      **(_QWORD **)(v7 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v5, v3);
  }
  while ( v4 );
  return result;
}
