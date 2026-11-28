/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1C002E170
 * Callers:
 *     <none>
 * Callees:
 *     IppSelectFragmentIdBase @ 0x1C00D4290 (IppSelectFragmentIdBase.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C0181150 (IppGetSegmentationOffloadPacketCount.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01A5C6C (Ipv4ShiftRoutingHeader.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // edi
  char v6; // r13
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // r14
  _BYTE *v11; // rdi
  int v12; // esi
  char *v13; // rbx
  unsigned int v14; // r12d
  char v15; // al
  unsigned __int8 v16; // r14
  __int64 result; // rax
  __int16 v18; // r11
  char v19; // dl
  char v20; // al
  _QWORD *v21; // r10
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // r9d
  volatile signed __int32 *v25; // rcx
  int v26; // r8d
  int v27; // ecx
  int v28; // edx
  __int16 v29; // r8
  unsigned int v30; // r9d
  __int64 v31; // r10
  __int64 v32; // rdx
  volatile signed __int32 *v33; // rcx
  volatile signed __int32 *v34; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v35; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v36; // [rsp+78h] [rbp+20h]

  v36 = a4;
  v35 = (volatile signed __int32 *)a3;
  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  LODWORD(v34) = v5;
  v7 = a4;
  *(_BYTE *)a2 = 69;
  v8 = (volatile signed __int32 *)a3;
  if ( a4 != 20 )
  {
    v11 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v12 = *(unsigned __int16 *)(a1 + 48);
    v13 = *(char **)(a1 + 72);
    v14 = a4 - *(unsigned __int16 *)(a1 + 50) - v12 - 20;
    while ( v12 )
    {
      v15 = *v13;
      if ( (unsigned __int8)*v13 > 1u )
      {
        v16 = v13[1];
        if ( v15 == -119 || v15 == -125 )
        {
          Ipv4ShiftRoutingHeader(v13, v11, a1 + 224, a1 + 240);
          v6 = 1;
        }
        else
        {
          if ( v15 == 7 )
            *(_BYTE *)(a1 + 178) |= 1u;
          memmove(v11, v13, v16);
        }
        v11 += v16;
        v13 += v16;
        v12 -= v16;
      }
      else
      {
        *v11 = v15;
        ++v13;
        ++v11;
        --v12;
      }
    }
    if ( !v6 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 50) + (unsigned __int64)*(unsigned __int16 *)(a1 + 48) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v11, a1 + 224, a1 + 240);
      v11 += *(unsigned __int16 *)(a1 + 50);
    }
    if ( v14 )
      memmove(v11, &Zero, v14);
    v8 = v35;
    LOWORD(v5) = (_WORD)v34;
    v7 = v36;
  }
  v18 = 0;
  v19 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v19;
  v20 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3;
  if ( v20 )
  {
    if ( v20 == 3 || (v8[23] & 3) != 0 )
    {
      v20 = v8[23] & 3;
    }
    else if ( (v8[23] & 0x20) != 0 )
    {
      v20 = 0;
    }
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v20 | v19 & 0xFC;
  v21 = *(_QWORD **)(a1 + 8);
  v22 = v21[20];
  if ( v22 )
  {
    v23 = *(_QWORD *)(a1 + 200);
    v24 = (((unsigned int)v22 & 0xFFFFF) + *(_DWORD *)(v21[1] + 84LL) - 1) / ((unsigned int)v22 & 0xFFFFF);
    if ( v23 )
      v25 = (volatile signed __int32 *)(v23 + 100);
    else
      v25 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1000LL);
    do
      v26 = (unsigned __int16)_InterlockedExchangeAdd(v25, v24);
    while ( v26 + v24 - 1 > 0xFFFF );
    v27 = *((_DWORD *)v21 + 40);
    v28 = v7 << 20;
    v29 = __ROR2__(v26, 8);
    if ( (v27 & 0x40000000) == 0
      || (*((_DWORD *)v21 + 40) = v27 ^ (v27 ^ (v27 + v28)) & 0x3FF00000,
          *(_WORD *)(a2 + 2) = 0,
          v27 = *((_DWORD *)v21 + 40),
          (v27 & 0x40000000) == 0) )
    {
      *((_DWORD *)v21 + 40) = v27 ^ (v27 ^ (v28 + v27)) & 0x3FF00000;
    }
  }
  else if ( v21[40] )
  {
    IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    IppSelectFragmentIdBase(*(_QWORD *)(a1 + 200), *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL), &v35);
    v29 = __ROR2__(_InterlockedExchangeAdd(v35, v30), 8);
    *(_DWORD *)(v31 + 320) ^= (*(_DWORD *)(v31 + 320) ^ (*(_DWORD *)(v31 + 320) + (v7 << 20))) & 0x3FF00000;
    *(_WORD *)(a2 + 2) = v18;
  }
  else
  {
    IppSelectFragmentIdBase(*(_QWORD *)(a1 + 200), *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL), &v34);
    v29 = __ROR2__(_InterlockedExchangeAdd(v34, 1u), 8);
  }
  v32 = *(_QWORD *)(a1 + 8);
  v33 = *(volatile signed __int32 **)(v32 + 144);
  v35 = v33;
  if ( ((unsigned __int8)v33 & 4) != 0 && *(volatile signed __int32 **)(v32 + 8) == v8 )
  {
    LODWORD(v35) = (unsigned int)v33 ^ ((unsigned int)v33 ^ ((v7 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000;
    *(_QWORD *)(v32 + 144) = v35;
  }
  *(_WORD *)(a2 + 4) = v29;
  *(_WORD *)(a2 + 6) = v18;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *(_WORD *)(a2 + 6) = 64;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = v18;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 240);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 12;
  *(_QWORD *)(a1 + 240) = a2 + 16;
  return result;
}
