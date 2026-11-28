/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C007FEF8
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0080848 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertEndpoint @ 0x1C0080E68 (WfpAleInsertEndpoint.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(PKSPIN_LOCK SpinLock, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  int v5; // r13d
  _QWORD *v8; // rbx
  unsigned int v9; // r14d
  unsigned int **v10; // rax
  __int64 v11; // rax
  char v12; // r15
  __int64 v13; // rcx
  int v14; // r12d
  __int64 v16; // rax
  __int16 v17; // cx
  char v18; // [rsp+80h] [rbp-51h] BYREF
  __int16 v19; // [rsp+82h] [rbp-4Fh]
  void *v20; // [rsp+88h] [rbp-49h] BYREF
  __int64 v21; // [rsp+90h] [rbp-41h] BYREF
  __int64 v22; // [rsp+98h] [rbp-39h]
  char v23[8]; // [rsp+A0h] [rbp-31h]
  __int64 v24; // [rsp+A8h] [rbp-29h]
  void *v25; // [rsp+B0h] [rbp-21h]
  _BYTE v26[40]; // [rsp+B8h] [rbp-19h] BYREF

  v19 = a3;
  v5 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v18 = 0;
  v8 = 0LL;
  *(_QWORD *)v23 = 0LL;
  v20 = 0LL;
  v24 = 40LL;
  v9 = 0;
  memset(v26, 0, sizeof(v26));
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v25 = &unk_1C01CD980;
    if ( a2 )
    {
      v10 = *(unsigned int ***)(a2 + 16);
      LODWORD(v21) = 3;
      LODWORD(v22) = _byteswap_ulong(**v10);
LABEL_4:
      v11 = *(_QWORD *)(a2 + 8);
      v12 = *(_BYTE *)(a2 + 24);
      *(_QWORD *)v23 = *(_QWORD *)(v11 + 16);
      v13 = *(_QWORD *)(v11 + 40);
      v14 = *(_DWORD *)(v13 + 20);
      v5 = *(_DWORD *)(v13 + 24);
      goto LABEL_5;
    }
  }
  else
  {
    LODWORD(v21) = 11;
    LOWORD(v24) = 42;
    v25 = &unk_1C01CD99E;
    if ( a2 )
    {
      v22 = **(_QWORD **)(a2 + 16);
      goto LABEL_4;
    }
    LODWORD(v21) = 0;
    v22 = 0LL;
  }
  v14 = 0;
  v12 = 0;
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v24) || (SpinLock[4] & 0x4000) != 0 )
  {
    v16 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u);
    v9 = v16;
    v8 = v20;
    if ( !v16 )
    {
      memset(v20, 0, 0x158uLL);
      v17 = v19;
      *((_DWORD *)v20 + 3) = 1;
      v8[2] = SpinLock;
      v8[5] = TcpCreateListenerInspectComplete;
      v8[4] = a5;
      v8[27] = a2;
      *((_WORD *)v8 + 112) = v17;
      *((_BYTE *)v8 + 80) = 1;
      v8[3] = WfpAlepAuthorizeListenCompletion;
      v9 = WfpAlepAuthorizeOrClassifyListen(
             SpinLock,
             (__int64)&v21,
             v17,
             v12,
             v23[0],
             v14,
             v5,
             (__int64)v8,
             0,
             0,
             (__int64)&v18,
             v26);
    }
  }
  if ( v18 )
    v9 = 259;
  if ( !v9 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x20u);
    if ( !SpinLock[68] )
      WfpAleInsertEndpoint(SpinLock);
    v8 = v20;
  }
  if ( v8 )
    WfpPoolFree(&v20);
  return v9;
}
