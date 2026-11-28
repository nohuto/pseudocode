/*
 * XREFs of RscLibExIsNBLFitForCoalescing @ 0x1C00833C0
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0082E70 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     RsclibExtractTCPPayloadChecksum @ 0x1C01C1D28 (RsclibExtractTCPPayloadChecksum.c)
 */

char __fastcall RscLibExIsNBLFitForCoalescing(__int64 a1, unsigned __int8 a2, __int64 a3, _BYTE *a4, int *a5)
{
  bool v5; // zf
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int8 v12; // r12
  __int16 v13; // cx
  unsigned __int16 v14; // r9
  __int64 v15; // rsi
  unsigned __int16 v16; // r9
  char v17; // cl
  unsigned __int8 v18; // bl
  unsigned int v19; // ebp
  bool v20; // cl
  _BYTE *v22; // rcx

  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  *a4 = 0;
  if ( !v5 )
    return 0;
  if ( *(_WORD *)(a1 + 320) )
    return 0;
  v9 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)v9 )
    return 0;
  v10 = *(_QWORD *)(v9 + 8);
  if ( v10 != *(_QWORD *)(v9 + 32)
    || *(_QWORD *)v10
    || (*(_BYTE *)(v10 + 10) & 4) == 0
    || *(unsigned int *)(v9 + 24) <= (unsigned __int64)a2 + 73 )
  {
    return 0;
  }
  v11 = a2 + *(unsigned int *)(v9 + 40) + *(_QWORD *)(v10 + 24);
  *(_QWORD *)(a3 + 24) = v11;
  if ( *(_BYTE *)v11 >> 4 != 4 )
  {
    if ( *(_BYTE *)v11 >> 4 != 6 )
      return 0;
    v12 = 40;
    if ( *(_BYTE *)(v11 + 6) == 6 )
    {
      v15 = v11 + 40;
      v17 = *(_BYTE *)(v11 + 7);
      v16 = __ROR2__(*(_WORD *)(v11 + 4), 8);
      goto LABEL_16;
    }
LABEL_28:
    *a4 = 1;
    return 0;
  }
  v12 = 20;
  if ( *(_BYTE *)(v11 + 9) != 6 )
    goto LABEL_28;
  if ( (*(_BYTE *)v11 & 0xF) != 5 )
    return 0;
  v13 = *(_WORD *)(v11 + 6);
  if ( (v13 & 0x20) != 0 )
    return 0;
  if ( (__ROR2__(v13 & 0xFF1F, 8) & 0x1FFF) != 0 )
    return 0;
  if ( (*(_DWORD *)(a1 + 144) & 4) != 0 )
    return 0;
  v14 = __ROR2__(*(_WORD *)(v11 + 2), 8);
  if ( v14 < 0x14u )
    return 0;
  v15 = v11 + 20;
  v16 = v14 - 20;
  v17 = *(_BYTE *)(v11 + 8);
LABEL_16:
  *(_BYTE *)(a3 + 3) = v17;
  if ( (*(_DWORD *)(a1 + 144) & 1) != 0 || *(_DWORD *)(v9 + 24) != v12 + a2 + v16 || (*(_BYTE *)(v15 + 13) & 0x27) != 0 )
    return 0;
  v18 = 4 * (*(_BYTE *)(v15 + 12) >> 4);
  if ( v18 <= 0x14u )
  {
    if ( v18 == 20 )
    {
      *(_QWORD *)(a3 + 40) = 0LL;
      goto LABEL_22;
    }
    return 0;
  }
  v22 = (_BYTE *)(v15 + 20);
  if ( v18 != 32 )
    return 0;
  if ( *v22 == 1 && *(_BYTE *)(v15 + 21) == 1 )
    v22 = (_BYTE *)(v15 + 22);
  *(_QWORD *)(a3 + 40) = v22;
  if ( *v22 != 8 || v22[1] != 10 )
    return 0;
LABEL_22:
  v19 = *(_DWORD *)(v9 + 40);
  if ( v19 >= 0x1000
    || v19 + v12 + a2 + v18 + *(_DWORD *)(v10 + 44) >= 0x1000
    || *(_DWORD *)(v10 + 40) - *(_DWORD *)(v9 + 24) - v19 > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)a3 = a2;
  *(_BYTE *)(a3 + 1) = v12;
  *(_BYTE *)(a3 + 2) = v18;
  v20 = (*(_DWORD *)(a1 + 144) & 8) != 0;
  v5 = (*(_DWORD *)(a1 + 144) & 8) == 0;
  *(_BYTE *)(a3 + 5) = 0;
  *(_BYTE *)(a3 + 4) = v20;
  *(_WORD *)(a3 + 6) = *(_WORD *)(v9 + 40);
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(v9 + 24);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(v10 + 40);
  *(_WORD *)(a3 + 18) = v16;
  *(_QWORD *)(a3 + 32) = v15;
  if ( v5 )
    RsclibExtractTCPPayloadChecksum(a3);
  *a5 = *(_DWORD *)v15 | 1;
  return 1;
}
