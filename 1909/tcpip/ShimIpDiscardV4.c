/*
 * XREFs of ShimIpDiscardV4 @ 0x1C007B74C
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C007AE14 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall ShimIpDiscardV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  unsigned int v10; // edi
  unsigned int v16; // eax
  int v17; // ebx
  unsigned int **v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rax
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v24; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v25[2]; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+6Ch] [rbp-94h]
  _QWORD *v27; // [rsp+70h] [rbp-90h]
  _DWORD v28[160]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[20]; // [rsp+300h] [rbp+200h] BYREF

  v10 = 0;
  v25[1] = 0;
  v23 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
    return 0LL;
  v22 = 0;
  v27 = v29;
  v25[0] = 0;
  v26 = 10;
  memset(v29, 0, sizeof(v29));
  v16 = 0;
  if ( a1 )
    v16 = *a1;
  v17 = *(_DWORD *)(a2 + 8);
  LODWORD(v29[3]) = _byteswap_ulong(v16);
  v18 = *(unsigned int ***)(a3 + 16);
  LODWORD(v29[2]) = 3;
  v19 = *(_QWORD *)(a2 + 40);
  LODWORD(v29[1]) = _byteswap_ulong(**v18);
  LOBYTE(v29[5]) = *(_BYTE *)(a3 + 24);
  v20 = *(_QWORD *)(a3 + 8) + 16LL;
  LODWORD(v29[0]) = 3;
  v29[7] = v20;
  LODWORD(v29[11]) = a5;
  LODWORD(v29[8]) = 3;
  LODWORD(v29[10]) = 3;
  LODWORD(v29[4]) = 1;
  LODWORD(v29[6]) = 4;
  LODWORD(v29[9]) = v17;
  LODWORD(v29[15]) = *(_DWORD *)(v19 + 20);
  LODWORD(v29[14]) = 3;
  LODWORD(v29[17]) = *(_DWORD *)(v19 + 24);
  v21 = *(_DWORD **)a2;
  LODWORD(v29[16]) = 3;
  LODWORD(v19) = *v21;
  LODWORD(v29[18]) = 3;
  LODWORD(v29[19]) = v19;
  LODWORD(v29[12]) = 3;
  LODWORD(v29[13]) = a6 != 0;
  memset(v28, 0, sizeof(v28));
  v28[10] = a7;
  v28[70] = *(_DWORD *)(a8 + 20);
  DWORD1(v24) = a10;
  v28[18] = v17;
  v28[19] = a4;
  v28[0] = 772;
  LODWORD(v24) = 0;
  *((_QWORD *)&v24 + 1) = 0LL;
  if ( (unsigned int)ShimIndicateDiscard(0, 1u, v25, (__int64)v28, a9, &v24, 0, &v22, (_QWORD *)&v24 + 1, &v23) == 4097 )
  {
    if ( (v22 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v10 = 1;
      ShimIndicateDiscardNoClassify(1u, (__int64)v25, (__int64)v28, a9, v23, *((__int64 *)&v24 + 1), SDWORD1(v24));
    }
  }
  return v10;
}
