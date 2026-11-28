/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C0005094
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  _DWORD *v8; // rbx
  bool v9; // zf
  unsigned __int16 v10; // dx
  int v11; // r13d
  int v12; // r12d
  char v13; // r15
  __int16 v15; // cx
  int v16; // r8d
  int v17; // edx
  unsigned int **v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  char v21; // [rsp+80h] [rbp-51h] BYREF
  __int16 v22; // [rsp+82h] [rbp-4Fh]
  void *v23; // [rsp+88h] [rbp-49h] BYREF
  int v24; // [rsp+90h] [rbp-41h]
  __int64 v25; // [rsp+98h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-31h]
  char v27[8]; // [rsp+A8h] [rbp-29h]
  int v28[2]; // [rsp+B0h] [rbp-21h]
  char v29[40]; // [rsp+B8h] [rbp-19h] BYREF

  v22 = a3;
  LODWORD(v7) = 0;
  v23 = 0LL;
  v8 = 0LL;
  v21 = 0;
  v9 = *(_WORD *)(a1 + 40) == 2;
  *(_QWORD *)v27 = 0LL;
  if ( v9 )
  {
    v10 = 40;
    v24 = 40;
    *(_QWORD *)v28 = &unk_1C01B19D8;
    if ( !a2 )
    {
      LODWORD(v26) = 0;
LABEL_4:
      v11 = 0;
      LODWORD(v25) = 0;
      v12 = 0;
      v13 = 0;
      goto LABEL_5;
    }
    v18 = *(unsigned int ***)(a2 + 16);
    LODWORD(v25) = 3;
    LODWORD(v26) = _byteswap_ulong(**v18);
  }
  else
  {
    LODWORD(v25) = 11;
    v10 = 42;
    v24 = 42;
    *(_QWORD *)v28 = &unk_1C01B19F6;
    if ( !a2 )
    {
      v26 = 0LL;
      goto LABEL_4;
    }
    v26 = **(_QWORD **)(a2 + 16);
  }
  v19 = *(_QWORD *)(a2 + 8);
  v13 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v27 = *(_QWORD *)(v19 + 16);
  v20 = *(_QWORD *)(v19 + 40);
  v12 = *(_DWORD *)(v20 + 20);
  v11 = *(_DWORD *)(v20 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v10) || (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    v7 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, &v23);
    v8 = v23;
    if ( !v7 )
    {
      memset(v23, 0, 0x150uLL);
      v15 = v22;
      v16 = v28[0];
      v17 = (unsigned __int16)v24;
      v8[3] = 1;
      *((_QWORD *)v8 + 2) = a1;
      *((_QWORD *)v8 + 5) = TcpCreateListenerInspectComplete;
      *((_QWORD *)v8 + 4) = a5;
      *((_QWORD *)v8 + 26) = a2;
      *((_WORD *)v8 + 108) = v15;
      *((_BYTE *)v8 + 72) = 1;
      *((_QWORD *)v8 + 3) = WfpAlepAuthorizeListenCompletion;
      LODWORD(v7) = WfpAlepAuthorizeOrClassifyListen(
                      a1,
                      v17,
                      v16,
                      a2,
                      (__int64)&v25,
                      v15,
                      v13,
                      v27[0],
                      v12,
                      v11,
                      (__int64)v8,
                      0,
                      0,
                      (__int64)&v21,
                      v29);
    }
  }
  if ( v21 )
    LODWORD(v7) = 259;
  if ( !(_DWORD)v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x20u);
    if ( !*(_QWORD *)(a1 + 544) )
      WfpAleInsertEndpoint(a1);
    v8 = v23;
  }
  if ( v8 )
    WfpPoolFree(&v23);
  return (unsigned int)v7;
}
