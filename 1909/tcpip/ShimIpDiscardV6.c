/*
 * XREFs of ShimIpDiscardV6 @ 0x1C007B158
 * Callers:
 *     IppDiscardReceivedPackets @ 0x1C007AE14 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall ShimIpDiscardV6(
        __int64 a1,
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
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v24[2]; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+6Ch] [rbp-94h]
  _QWORD *v26; // [rsp+70h] [rbp-90h]
  _DWORD v27[160]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v28[20]; // [rsp+300h] [rbp+200h] BYREF

  v10 = 0;
  v24[1] = 0;
  v22 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(3LL) )
    return 0LL;
  v21 = 0;
  v24[0] = 2;
  v25 = 10;
  v26 = v28;
  memset(v28, 0, sizeof(v28));
  v16 = **(_QWORD **)(a3 + 16);
  LODWORD(v28[0]) = 11;
  LODWORD(v28[2]) = 11;
  LOBYTE(v28[5]) = *(_BYTE *)(a3 + 24);
  v17 = *(_QWORD *)(a3 + 8);
  v18 = *(_DWORD *)(a2 + 8);
  v28[7] = v17 + 16;
  LODWORD(v28[11]) = a5;
  v28[1] = v16;
  v19 = *(_QWORD *)(a2 + 40);
  v28[3] = a1;
  LODWORD(v28[4]) = 1;
  LODWORD(v28[6]) = 4;
  LODWORD(v28[8]) = 3;
  LODWORD(v28[9]) = v18;
  LODWORD(v28[10]) = 3;
  LODWORD(v28[15]) = *(_DWORD *)(v19 + 20);
  LODWORD(v28[14]) = 3;
  LODWORD(v28[17]) = *(_DWORD *)(v19 + 24);
  v20 = *(_DWORD **)a2;
  LODWORD(v28[16]) = 3;
  LODWORD(v28[19]) = *v20;
  LODWORD(v28[13]) = a6 != 0;
  LODWORD(v28[18]) = 3;
  LODWORD(v28[12]) = 3;
  memset(v27, 0, sizeof(v27));
  v27[10] = a7;
  v27[70] = *(_DWORD *)(a8 + 20);
  DWORD1(v23) = a10;
  v27[18] = v18;
  v27[19] = a4;
  v27[0] = 772;
  LODWORD(v23) = 0;
  *((_QWORD *)&v23 + 1) = 0LL;
  if ( (unsigned int)ShimIndicateDiscard(2u, 3u, v24, (__int64)v27, a9, &v23, 0, &v21, (_QWORD *)&v23 + 1, &v22) == 4097 )
  {
    if ( (v21 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v10 = 1;
      ShimIndicateDiscardNoClassify(3u, (__int64)v24, (__int64)v27, a9, v22, *((__int64 *)&v23 + 1), SDWORD1(v23));
    }
  }
  return v10;
}
