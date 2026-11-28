/*
 * XREFs of RscLibExIsNBLFitForCoalescing @ 0x1C006EB50
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C006E540 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     RsclibExtractTCPPayloadChecksum @ 0x1C01AA3FC (RsclibExtractTCPPayloadChecksum.c)
 */

char __fastcall RscLibExIsNBLFitForCoalescing(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, int *a5)
{
  bool v5; // zf
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int8 v11; // r14
  __int16 v12; // cx
  unsigned __int16 v13; // r9
  __int64 v14; // rdi
  unsigned __int16 v15; // r9
  char v16; // cl
  unsigned __int8 v17; // bl
  unsigned int v18; // esi
  bool v19; // cl
  _BYTE *v21; // rcx

  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  *a4 = 0;
  if ( !v5 )
    return 0;
  if ( *(_WORD *)(a1 + 320) )
    return 0;
  v8 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)v8 )
    return 0;
  v9 = *(_QWORD *)(v8 + 8);
  if ( v9 != *(_QWORD *)(v8 + 32) || *(_QWORD *)v9 || (*(_BYTE *)(v9 + 10) & 4) == 0 || *(_DWORD *)(v8 + 24) <= 0x57u )
    return 0;
  v10 = *(_QWORD *)(v9 + 24) + *(unsigned int *)(v8 + 40) + 14LL;
  *(_QWORD *)(a3 + 24) = v10;
  if ( *(_BYTE *)v10 >> 4 != 4 )
  {
    if ( *(_BYTE *)v10 >> 4 != 6 )
      return 0;
    v11 = 40;
    if ( *(_BYTE *)(v10 + 6) == 6 )
    {
      v14 = v10 + 40;
      v16 = *(_BYTE *)(v10 + 7);
      v15 = __ROR2__(*(_WORD *)(v10 + 4), 8);
      goto LABEL_16;
    }
LABEL_30:
    *a4 = 1;
    return 0;
  }
  v11 = 20;
  if ( *(_BYTE *)(v10 + 9) != 6 )
    goto LABEL_30;
  if ( (*(_BYTE *)v10 & 0xF) != 5 )
    return 0;
  v12 = *(_WORD *)(v10 + 6);
  if ( (v12 & 0x20) != 0 )
    return 0;
  if ( (__ROR2__(v12 & 0xFF1F, 8) & 0x1FFF) != 0 )
    return 0;
  if ( (*(_DWORD *)(a1 + 144) & 4) != 0 )
    return 0;
  v13 = __ROR2__(*(_WORD *)(v10 + 2), 8);
  if ( v13 < 0x14u )
    return 0;
  v14 = v10 + 20;
  v15 = v13 - 20;
  v16 = *(_BYTE *)(v10 + 8);
LABEL_16:
  *(_BYTE *)(a3 + 3) = v16;
  if ( (*(_DWORD *)(a1 + 144) & 1) != 0 || *(_DWORD *)(v8 + 24) != v15 + v11 + 14 || (*(_BYTE *)(v14 + 13) & 0x27) != 0 )
    return 0;
  v17 = 4 * (*(_BYTE *)(v14 + 12) >> 4);
  if ( v17 <= 0x14u )
  {
    if ( v17 == 20 )
    {
      *(_QWORD *)(a3 + 40) = 0LL;
      goto LABEL_22;
    }
    return 0;
  }
  v21 = (_BYTE *)(v14 + 20);
  if ( v17 != 32 )
    return 0;
  if ( *v21 == 1 && *(_BYTE *)(v14 + 21) == 1 )
    v21 = (_BYTE *)(v14 + 22);
  *(_QWORD *)(a3 + 40) = v21;
  if ( *v21 != 8 || v21[1] != 10 )
    return 0;
LABEL_22:
  v18 = *(_DWORD *)(v8 + 40);
  if ( v18 >= 0x1000
    || v11 + v17 + *(_DWORD *)(v9 + 44) + v18 + 14 >= 0x1000
    || *(_DWORD *)(v9 + 40) - *(_DWORD *)(v8 + 24) - v18 > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)a3 = 14;
  *(_BYTE *)(a3 + 1) = v11;
  *(_BYTE *)(a3 + 2) = v17;
  v19 = (*(_DWORD *)(a1 + 144) & 8) != 0;
  v5 = (*(_DWORD *)(a1 + 144) & 8) == 0;
  *(_BYTE *)(a3 + 5) = 0;
  *(_BYTE *)(a3 + 4) = v19;
  *(_WORD *)(a3 + 6) = *(_WORD *)(v8 + 40);
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(v8 + 24);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(v9 + 40);
  *(_WORD *)(a3 + 18) = v15;
  *(_QWORD *)(a3 + 32) = v14;
  if ( v5 )
    RsclibExtractTCPPayloadChecksum(a3);
  *a5 = *(_DWORD *)v14 | 1;
  return 1;
}
