/*
 * XREFs of RscLibExIsNBLFitForCoalescing @ 0x1C0030E40
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C00308B0 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00315B0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C00375F0 (Ipv6AddressType.c)
 *     RsclibExtractTCPPayloadChecksum @ 0x1C01C5A78 (RsclibExtractTCPPayloadChecksum.c)
 */

char __fastcall RscLibExIsNBLFitForCoalescing(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5, int *a6)
{
  bool v6; // zf
  unsigned __int8 v9; // bp
  __int64 v11; // rbx
  __int64 v12; // rdi
  char *v15; // r13
  unsigned __int8 v16; // cl
  char v17; // r12
  _DWORD *v18; // r14
  char v19; // al
  _BYTE *v20; // r11
  unsigned __int16 v21; // r10
  _BYTE *v22; // rcx
  _BYTE *v23; // r13
  int v24; // r9d
  bool v25; // r9
  unsigned __int8 v26; // r8
  unsigned int v27; // r11d
  __int16 v28; // ax
  unsigned __int16 v29; // r10
  _BYTE *v30; // rax
  unsigned __int8 v31; // [rsp+70h] [rbp+28h]

  v6 = *(_QWORD *)(a1 + 48) == 0LL;
  v9 = a2;
  *a5 = 0;
  if ( !v6 )
    return 0;
  if ( *(_WORD *)(a1 + 320) )
    return 0;
  v11 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)v11 )
    return 0;
  v12 = *(_QWORD *)(v11 + 8);
  if ( v12 != *(_QWORD *)(v11 + 32) )
    return 0;
  if ( *(_QWORD *)v12 )
    return 0;
  if ( (*(_BYTE *)(v12 + 10) & 4) == 0 )
    return 0;
  a2 = (unsigned __int8)a2;
  if ( *(unsigned int *)(v11 + 24) <= (unsigned __int64)(unsigned __int8)a2 + 73 )
    return 0;
  v15 = (char *)(*(unsigned int *)(v11 + 40) + *(_QWORD *)(v12 + 24) + (unsigned __int8)a2);
  *(_QWORD *)(a4 + 16) = v15;
  v16 = *v15;
  v31 = *v15;
  if ( (unsigned __int8)*v15 >> 4 != 4 )
  {
    if ( (unsigned __int8)*v15 >> 4 != 6 )
      return 0;
    v17 = v15[6];
    LOBYTE(a2) = 40;
    if ( v17 != 6 )
    {
      if ( v17 != 17 || (a3 & 1) == 0 || (unsigned int)Ipv6AddressType(v15 + 24, a2) != 1 )
        goto LABEL_13;
      LOBYTE(a2) = 40;
    }
    v18 = v15 + 40;
    v19 = v15[7];
    v20 = v15 + 60;
    v21 = __ROR2__(*((_WORD *)v15 + 2), 8);
    v22 = v15 + 52;
    v23 = v15 + 53;
    goto LABEL_17;
  }
  v17 = v15[9];
  LOBYTE(a2) = 20;
  if ( v17 == 6 )
    goto LABEL_34;
  if ( v17 != 17 || (a3 & 1) == 0 || Ipv4AddressType((const UCHAR *)v15 + 16) != NlatUnicast )
  {
LABEL_13:
    *a5 = 1;
    return 0;
  }
  v16 = v31;
  LOBYTE(a2) = 20;
LABEL_34:
  if ( (v16 & 0xF) != 5 )
    return 0;
  v28 = *((_WORD *)v15 + 3);
  if ( (v28 & 0x20) != 0 )
    return 0;
  if ( (__ROR2__(v28 & 0xFF1F, 8) & 0x1FFF) != 0 )
    return 0;
  if ( (*(_DWORD *)(a1 + 144) & 4) != 0 )
    return 0;
  v29 = __ROR2__(*((_WORD *)v15 + 1), 8);
  if ( v29 < 0x14u )
    return 0;
  v18 = v15 + 20;
  v21 = v29 - 20;
  v20 = v15 + 40;
  v19 = v15[8];
  v22 = v15 + 32;
  v23 = v15 + 33;
LABEL_17:
  *(_BYTE *)(a4 + 3) = v19;
  if ( *(_DWORD *)(v11 + 24) != (unsigned __int8)a2 + v9 + v21 )
    return 0;
  v24 = *(_DWORD *)(a1 + 144);
  if ( v17 != 6 )
  {
    if ( (v24 & 0x10) != 0 )
    {
      v25 = 1;
      v26 = 8;
      goto LABEL_25;
    }
    return 0;
  }
  if ( (v24 & 1) != 0 )
    return 0;
  v25 = (*(_DWORD *)(a1 + 144) & 8) != 0;
  if ( (*v23 & 0x27) != 0 )
    return 0;
  v26 = 4 * (*v22 >> 4);
  if ( v26 > 0x14u )
  {
    if ( v26 != 32 )
      return 0;
    v30 = v20;
    if ( *v20 == 1 && v20[1] == 1 )
      v30 = v20 + 2;
    *(_QWORD *)(a4 + 40) = v30;
    if ( *v30 != 8 || v30[1] != 10 )
      return 0;
    goto LABEL_24;
  }
  if ( v26 != 20 )
    return 0;
  *(_QWORD *)(a4 + 40) = 0LL;
LABEL_24:
  *(_QWORD *)(a4 + 32) = v18;
LABEL_25:
  v27 = *(_DWORD *)(v11 + 40);
  if ( v27 >= 0x1000
    || v27 + (unsigned __int8)a2 + v9 + v26 + *(_DWORD *)(v12 + 44) >= 0x1000
    || *(_DWORD *)(v12 + 40) - *(_DWORD *)(v11 + 24) - v27 > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)a4 = v9;
  *(_BYTE *)(a4 + 1) = a2;
  *(_BYTE *)(a4 + 2) = v26;
  *(_BYTE *)(a4 + 4) = v25;
  *(_BYTE *)(a4 + 5) = v17;
  *(_WORD *)(a4 + 6) = *(_WORD *)(v11 + 40);
  *(_DWORD *)(a4 + 8) = *(_DWORD *)(v11 + 24);
  *(_DWORD *)(a4 + 12) = *(_DWORD *)(v12 + 40);
  *(_WORD *)(a4 + 24) = v21;
  if ( !v25 )
    RsclibExtractTCPPayloadChecksum(a4);
  *a6 = *v18 | 1;
  return 1;
}
