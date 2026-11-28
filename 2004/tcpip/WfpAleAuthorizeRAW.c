/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1C008ABC4
 * Callers:
 *     InetInspectRaw @ 0x1C008AB50 (InetInspectRaw.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AD78 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0093684 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  bool v5; // zf
  PKSPIN_LOCK v7; // rsi
  unsigned __int16 v8; // dx
  char v9; // r14
  __int64 v10; // r15
  int v11; // r12d
  int v12; // r13d
  __int64 v13; // rax
  _DWORD *v14; // rsi
  KSPIN_LOCK *v15; // rcx
  unsigned int **v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // [rsp+58h] [rbp-61h]
  char v22; // [rsp+70h] [rbp-49h] BYREF
  int v23; // [rsp+74h] [rbp-45h]
  void *v24; // [rsp+78h] [rbp-41h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-39h]
  void *v26; // [rsp+88h] [rbp-31h]
  __int64 v27[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-19h]
  __int64 v29[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-1h]
  __int64 v31; // [rsp+C8h] [rbp+Fh]

  v4 = 0;
  v28 = a3;
  v24 = 0LL;
  SpinLock = (PKSPIN_LOCK)a1;
  v5 = *(_WORD *)(a1 + 40) == 2;
  v7 = (PKSPIN_LOCK)a1;
  v22 = 0;
  *(_OWORD *)v27 = 0LL;
  v31 = 0LL;
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  if ( v5 )
  {
    v8 = 36;
    v23 = 36;
    v26 = &unk_1C01C9CD0;
    if ( !a4 )
    {
LABEL_3:
      v9 = 0;
      LOBYTE(v10) = 0;
      v11 = 0;
      v12 = 0;
      goto LABEL_4;
    }
    v17 = *(unsigned int ***)(a4 + 16);
    LODWORD(v27[0]) = 3;
    LODWORD(v27[1]) = _byteswap_ulong(**v17);
  }
  else
  {
    v8 = 38;
    v23 = 38;
    v26 = &unk_1C01C9CF6;
    if ( !a4 )
      goto LABEL_3;
    v18 = *(__int64 **)(a4 + 16);
    LODWORD(v27[0]) = 11;
    v27[1] = *v18;
  }
  v19 = *(_QWORD *)(a4 + 8);
  v9 = *(_BYTE *)(a4 + 24);
  v20 = *(_QWORD *)(v19 + 48);
  v10 = *(_QWORD *)(v19 + 16);
  v12 = *(_DWORD *)(v20 + 24);
  v11 = *(_DWORD *)(v20 + 20);
LABEL_4:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    v13 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u, &v24);
    v14 = v24;
    v4 = v13;
    if ( !v13 )
    {
      memset(v24, 0, 0x158uLL);
      v15 = SpinLock;
      v14[3] = 7;
      *((_QWORD *)v14 + 2) = v15;
      *((_BYTE *)v14 + 80) = 1;
      *((_QWORD *)v14 + 27) = a4;
      *((_QWORD *)v14 + 5) = RawBindEndpointInspectComplete;
      *((_QWORD *)v14 + 4) = v28;
      *((_QWORD *)v14 + 3) = WfpAlepAuthorizeRawCompletion;
      v4 = WfpAlepAuthorizeOrClassifyRaw(
             v15,
             (__int64)v27,
             v9,
             v10,
             v11,
             v12,
             (__int64)v14,
             0,
             v21,
             (__int64)&v22,
             (__int64)v29);
    }
    if ( v14 )
      WfpPoolFree(&v24);
    v7 = SpinLock;
  }
  if ( v4 >= 0 )
  {
    if ( v22 )
    {
      return 259;
    }
    else if ( a4 )
    {
      WfpAleSetBoundLocalAddress(v7, a4);
    }
  }
  return (unsigned int)v4;
}
