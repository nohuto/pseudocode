/*
 * XREFs of ShimIpForwardDiscard @ 0x1C015579C
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C007AE14 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C01556C4 (ShimGetFwdLayerArrivalIFInfo.c)
 */

__int64 __fastcall ShimIpForwardDiscard(
        unsigned int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        int a11)
{
  unsigned int v11; // ebx
  const char *v15; // rdi
  __int64 v16; // rsi
  unsigned int **v18; // rax
  int *v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int16 v29; // dx
  unsigned __int16 v30; // cx
  __int64 v31; // rax
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v34; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v35[2]; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+6Ch] [rbp-94h]
  _QWORD *v37; // [rsp+70h] [rbp-90h]
  _DWORD v38[160]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v39[30]; // [rsp+300h] [rbp+200h] BYREF

  v11 = 0;
  v32 = a3;
  v35[1] = 0;
  v33 = 0;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v39, 0, sizeof(v39));
      v15 = "\b";
      v16 = a7;
      LODWORD(v39[0]) = 3;
      v18 = *(unsigned int ***)(a7 + 16);
      LODWORD(v39[1]) = _byteswap_ulong(*a6);
      LODWORD(v39[3]) = _byteswap_ulong(**v18);
      LODWORD(v39[2]) = 3;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v39, 0, sizeof(v39));
  v15 = (const char *)&unk_1C01D6318;
  LODWORD(v39[0]) = 11;
  v16 = a7;
  v39[1] = a6;
  v39[3] = **(_QWORD **)(a7 + 16);
  LODWORD(v39[2]) = 11;
LABEL_9:
  memset(v38, 0, sizeof(v38));
  v19 = *(int **)a4;
  v38[0] = 2052;
  v20 = *v19;
  v38[10] = a8;
  v35[0] = *(_WORD *)v15;
  v36 = *((_DWORD *)v15 + 2);
  v37 = v39;
  v21 = 2LL * *((unsigned __int16 *)v15 + 8);
  v38[20] = v20;
  LOBYTE(v39[v21 + 1]) = *(_BYTE *)(v16 + 24);
  v22 = *((unsigned __int16 *)v15 + 9);
  LODWORD(v39[v21]) = 1;
  v22 *= 2LL;
  v39[v22 + 1] = a2 + 16;
  LODWORD(v39[v22]) = 4;
  v23 = 2LL * *((unsigned __int16 *)v15 + 10);
  v39[v23 + 1] = a4 + 16;
  v24 = *((unsigned __int16 *)v15 + 11);
  LODWORD(v39[v23]) = 4;
  v24 *= 2LL;
  LODWORD(v39[v24 + 1]) = *(_DWORD *)(a2 + 8);
  LODWORD(v23) = v32;
  LODWORD(v39[v24]) = 3;
  v25 = 2LL * *((unsigned __int16 *)v15 + 12);
  LODWORD(v39[v25 + 1]) = v23;
  LODWORD(v23) = *(_DWORD *)(a4 + 8);
  LODWORD(v39[v25]) = 3;
  v26 = 2LL * *((unsigned __int16 *)v15 + 13);
  LODWORD(v39[v26 + 1]) = v23;
  v27 = 2LL * *((unsigned __int16 *)v15 + 14);
  LODWORD(v39[v26]) = 3;
  LODWORD(v39[v27]) = 3;
  LODWORD(v39[v27 + 1]) = a5;
  if ( a10 )
  {
    v28 = 2LL * *((unsigned __int16 *)v15 + 15);
    LODWORD(v39[v28]) = 3;
    LODWORD(v39[v28 + 1]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, a2, (__int64)v15, (__int64)v39);
  v29 = *((_WORD *)v15 + 2);
  v30 = *(_WORD *)v15;
  v31 = 2LL * *((unsigned __int16 *)v15 + 18);
  LODWORD(v34) = 0;
  *((_QWORD *)&v34 + 1) = 0LL;
  LODWORD(v39[v31]) = 0;
  LODWORD(v39[2 * *((unsigned __int16 *)v15 + 19)]) = 0;
  DWORD1(v34) = a11;
  if ( (unsigned int)ShimIndicateDiscard(v30, v29, v35, (__int64)v38, a9, &v34, 0, &v32, (_QWORD *)&v34 + 1, &v33) == 4097 )
  {
    if ( (v32 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v11 = 1;
      ShimIndicateDiscardNoClassify(
        *((_WORD *)v15 + 2),
        (__int64)v35,
        (__int64)v38,
        a9,
        v33,
        *((__int64 *)&v34 + 1),
        SDWORD1(v34));
    }
  }
  return v11;
}
