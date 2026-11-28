/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1C008E154
 * Callers:
 *     InetInspectRaw @ 0x1C008E0E0 (InetInspectRaw.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0085684 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0092038 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(KSPIN_LOCK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  PKSPIN_LOCK v5; // rsi
  unsigned __int16 v7; // dx
  char v8; // r14
  __int64 v9; // r15
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // rax
  _DWORD *v13; // rsi
  KSPIN_LOCK *v14; // rcx
  unsigned __int16 *v15; // r8
  __int16 v16; // dx
  unsigned int **v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // [rsp+58h] [rbp-61h]
  char v23; // [rsp+70h] [rbp-49h] BYREF
  int v24; // [rsp+74h] [rbp-45h]
  void *v25; // [rsp+78h] [rbp-41h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-39h]
  __int64 v27; // [rsp+88h] [rbp-31h] BYREF
  __int64 v28; // [rsp+90h] [rbp-29h]
  unsigned __int16 *v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  __int64 v31[5]; // [rsp+A8h] [rbp-11h] BYREF

  v30 = a3;
  v4 = 0;
  SpinLock = a1;
  v25 = 0LL;
  v5 = a1;
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0;
  memset(v31, 0, sizeof(v31));
  if ( *((_WORD *)v5 + 20) == 2 )
  {
    v7 = 36;
    v24 = 36;
    v29 = (unsigned __int16 *)&unk_1C01CD6C0;
    if ( !a4 )
    {
LABEL_3:
      v8 = 0;
      LOBYTE(v9) = 0;
      v10 = 0;
      v11 = 0;
      goto LABEL_4;
    }
    v18 = *(unsigned int ***)(a4 + 16);
    LODWORD(v27) = 3;
    LODWORD(v28) = _byteswap_ulong(**v18);
  }
  else
  {
    v7 = 38;
    v24 = 38;
    v29 = (unsigned __int16 *)&unk_1C01CD6E6;
    if ( !a4 )
      goto LABEL_3;
    v19 = *(__int64 **)(a4 + 16);
    LODWORD(v27) = 11;
    v28 = *v19;
  }
  v20 = *(_QWORD *)(a4 + 8);
  v8 = *(_BYTE *)(a4 + 24);
  v21 = *(_QWORD *)(v20 + 40);
  v9 = *(_QWORD *)(v20 + 16);
  v11 = *(_DWORD *)(v21 + 24);
  v10 = *(_DWORD *)(v21 + 20);
LABEL_4:
  if ( !(unsigned int)KfdIsLayerEmpty(v7) )
  {
    v12 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u, &v25);
    v13 = v25;
    v4 = v12;
    if ( !v12 )
    {
      memset(v25, 0, 0x158uLL);
      v14 = SpinLock;
      v15 = v29;
      v16 = v24;
      v13[3] = 7;
      *((_QWORD *)v13 + 2) = v14;
      *((_BYTE *)v13 + 80) = 1;
      *((_QWORD *)v13 + 27) = a4;
      *((_QWORD *)v13 + 5) = RawBindEndpointInspectComplete;
      *((_QWORD *)v13 + 4) = v30;
      *((_QWORD *)v13 + 3) = WfpAlepAuthorizeRawCompletion;
      v4 = WfpAlepAuthorizeOrClassifyRaw(
             v14,
             v16,
             v15,
             a4,
             &v27,
             v8,
             v9,
             v10,
             v11,
             (__int64)v13,
             0,
             v22,
             &v23,
             (__int64)v31);
    }
    if ( v13 )
      WfpPoolFree(&v25);
    v5 = SpinLock;
  }
  if ( v4 >= 0 )
  {
    if ( v23 )
    {
      return 259;
    }
    else if ( a4 )
    {
      WfpAleSetBoundLocalAddress(v5, a4);
    }
  }
  return (unsigned int)v4;
}
