/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1C0083FD4
 * Callers:
 *     InetInspectRaw @ 0x1C0083F5C (InetInspectRaw.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084184 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C008D59C (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r13d
  __int64 v5; // rsi
  int v7; // edi
  unsigned __int16 v8; // dx
  int v9; // r12d
  __int64 v10; // r15
  char v11; // r14
  __int64 v12; // rax
  _DWORD *v13; // rsi
  __int64 v14; // rcx
  int v15; // r8d
  unsigned int **v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int16 v21; // [rsp+74h] [rbp-45h]
  int v22; // [rsp+78h] [rbp-41h] BYREF
  __int64 v23; // [rsp+80h] [rbp-39h]
  void *v24; // [rsp+88h] [rbp-31h] BYREF
  __int64 v25; // [rsp+90h] [rbp-29h]
  void *v26; // [rsp+98h] [rbp-21h]
  __int64 v27; // [rsp+A0h] [rbp-19h]
  _BYTE v28[40]; // [rsp+A8h] [rbp-11h] BYREF

  v4 = 0;
  v27 = a3;
  v5 = a1;
  v25 = a1;
  v24 = 0LL;
  v7 = 0;
  memset(v28, 0, sizeof(v28));
  if ( *(_WORD *)(v5 + 40) == 2 )
  {
    v8 = 36;
    v21 = 36;
    v26 = &unk_1C01B1A90;
    if ( !a4 )
    {
      LODWORD(v23) = 0;
LABEL_4:
      v9 = 0;
      v22 = 0;
      LOBYTE(v10) = 0;
      v11 = 0;
      goto LABEL_5;
    }
    v17 = *(unsigned int ***)(a4 + 16);
    v22 = 3;
    LODWORD(v23) = _byteswap_ulong(**v17);
  }
  else
  {
    v8 = 38;
    v21 = 38;
    v26 = &unk_1C01B1AB6;
    if ( !a4 )
    {
      v23 = 0LL;
      goto LABEL_4;
    }
    v18 = *(__int64 **)(a4 + 16);
    v22 = 11;
    v23 = *v18;
  }
  v19 = *(_QWORD *)(a4 + 8);
  v11 = *(_BYTE *)(a4 + 24);
  v20 = *(_QWORD *)(v19 + 40);
  v10 = *(_QWORD *)(v19 + 16);
  v9 = *(_DWORD *)(v20 + 20);
  v4 = *(_DWORD *)(v20 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    v12 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, &v24);
    v13 = v24;
    v7 = v12;
    if ( !v12 )
    {
      memset(v24, 0, 0x150uLL);
      v14 = v25;
      v15 = (int)v26;
      v13[3] = 7;
      *((_QWORD *)v13 + 2) = v14;
      *((_BYTE *)v13 + 72) = 1;
      *((_QWORD *)v13 + 26) = a4;
      *((_QWORD *)v13 + 5) = RawBindEndpointInspectComplete;
      *((_QWORD *)v13 + 4) = v27;
      *((_QWORD *)v13 + 3) = WfpAlepAuthorizeRawCompletion;
      v7 = WfpAlepAuthorizeOrClassifyRaw(v14, v21, v15, a4, (__int64)&v22, v11, v10, v9, v4, (__int64)v13, 0);
    }
    if ( v13 )
      WfpPoolFree(&v24);
    v5 = v25;
  }
  if ( v7 >= 0 && a4 )
    WfpAleSetBoundLocalAddress(v5, a4);
  return (unsigned int)v7;
}
