/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C0047D88
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 SpinLock, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r14d
  _DWORD *v8; // rbx
  bool v9; // zf
  unsigned __int16 v10; // dx
  unsigned int **v11; // rax
  __int64 v12; // rax
  char v13; // r15
  __int64 v14; // rcx
  int v15; // r12d
  int v16; // r13d
  __int64 v18; // rax
  __int16 v19; // cx
  char v20; // [rsp+80h] [rbp-51h] BYREF
  __int16 v21; // [rsp+82h] [rbp-4Fh]
  void *v22; // [rsp+88h] [rbp-49h] BYREF
  int v23; // [rsp+90h] [rbp-41h]
  __int64 v24; // [rsp+98h] [rbp-39h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-31h]
  char v26[8]; // [rsp+A8h] [rbp-29h]
  void *v27; // [rsp+B0h] [rbp-21h]
  __int64 v28[5]; // [rsp+B8h] [rbp-19h] BYREF

  v21 = a3;
  v7 = 0;
  v22 = 0LL;
  v8 = 0LL;
  v20 = 0;
  v9 = *(_WORD *)(SpinLock + 40) == 2;
  *(_QWORD *)v26 = 0LL;
  if ( v9 )
  {
    v10 = 40;
    v23 = 40;
    v27 = &unk_1C01C9880;
    if ( a2 )
    {
      v11 = *(unsigned int ***)(a2 + 16);
      LODWORD(v24) = 3;
      LODWORD(v25) = _byteswap_ulong(**v11);
LABEL_4:
      v12 = *(_QWORD *)(a2 + 8);
      v13 = *(_BYTE *)(a2 + 24);
      *(_QWORD *)v26 = *(_QWORD *)(v12 + 16);
      v14 = *(_QWORD *)(v12 + 40);
      v15 = *(_DWORD *)(v14 + 20);
      v16 = *(_DWORD *)(v14 + 24);
      goto LABEL_5;
    }
    LODWORD(v25) = 0;
  }
  else
  {
    LODWORD(v24) = 11;
    v10 = 42;
    v23 = 42;
    v27 = &unk_1C01C989E;
    if ( a2 )
    {
      v25 = **(_QWORD **)(a2 + 16);
      goto LABEL_4;
    }
    v25 = 0LL;
  }
  v16 = 0;
  LODWORD(v24) = 0;
  v15 = 0;
  v13 = 0;
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v10) || (*(_DWORD *)(SpinLock + 32) & 0x4000) != 0 )
  {
    v18 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u, &v22);
    v7 = v18;
    v8 = v22;
    if ( !v18 )
    {
      memset(v22, 0, 0x158uLL);
      v19 = v21;
      v8[3] = 1;
      *((_QWORD *)v8 + 2) = SpinLock;
      *((_QWORD *)v8 + 5) = TcpCreateListenerInspectComplete;
      *((_QWORD *)v8 + 4) = a5;
      *((_QWORD *)v8 + 27) = a2;
      *((_WORD *)v8 + 112) = v19;
      *((_BYTE *)v8 + 80) = 1;
      *((_QWORD *)v8 + 3) = WfpAlepAuthorizeListenCompletion;
      v7 = WfpAlepAuthorizeOrClassifyListen(
             (PKSPIN_LOCK)SpinLock,
             (__int64)&v24,
             v19,
             v13,
             v26[0],
             v15,
             v16,
             (__int64)v8,
             0,
             0,
             (__int64)&v20,
             (__int64)v28);
    }
  }
  if ( v20 )
    v7 = 259;
  if ( !v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x20u);
    if ( !*(_QWORD *)(SpinLock + 544) )
      WfpAleInsertEndpoint(SpinLock);
    v8 = v22;
  }
  if ( v8 )
    WfpPoolFree(&v22);
  return v7;
}
