/*
 * XREFs of RscLibExIsNBLFitForCoalescing @ 0x1C0072170
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0071AB0 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0020494 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv4AddressType @ 0x1C00739C0 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007E318 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C01364F4 (IN6_IS_ADDR_ISATAP.c)
 *     RsclibExtractTCPPayloadChecksum @ 0x1C01C2150 (RsclibExtractTCPPayloadChecksum.c)
 */

char __fastcall RscLibExIsNBLFitForCoalescing(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int16 a4,
        __int64 a5,
        _BYTE *a6,
        int *a7)
{
  bool v7; // zf
  int v11; // r12d
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v15; // rbp
  char v16; // r11
  unsigned __int8 v17; // r9
  __int16 v18; // ax
  unsigned __int16 v19; // r8
  __int64 v20; // r15
  unsigned __int16 v21; // r8
  _BYTE *v22; // r10
  char v23; // al
  _BYTE *v24; // rcx
  _BYTE *v25; // rbp
  int v26; // r9d
  bool v27; // r9
  unsigned __int8 v28; // dl
  unsigned int v29; // r10d
  int v31; // eax
  _BYTE *v32; // rax
  const IN6_ADDR *v33; // rcx
  __int16 v34; // r8
  __int16 v35; // r10
  __int64 v36; // rax
  char v37; // [rsp+70h] [rbp+28h]
  unsigned __int8 v38; // [rsp+78h] [rbp+30h]

  v7 = *(_QWORD *)(a1 + 48) == 0LL;
  v11 = a2;
  *a6 = 0;
  if ( !v7 )
    return 0;
  if ( *(_WORD *)(a1 + 320) )
    return 0;
  if ( *(_WORD *)(a1 + 280) )
    return 0;
  v12 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)v12 )
    return 0;
  v13 = *(_QWORD *)(v12 + 8);
  if ( v13 != *(_QWORD *)(v12 + 32)
    || *(_QWORD *)v13
    || (*(_BYTE *)(v13 + 10) & 4) == 0
    || *(unsigned int *)(v12 + 24) <= (unsigned __int64)a2 + 73 )
  {
    return 0;
  }
  v15 = a2 + *(unsigned int *)(v12 + 40) + *(_QWORD *)(v13 + 24);
  *(_QWORD *)(a5 + 16) = v15;
  if ( *(_BYTE *)v15 >> 4 != 4 )
  {
    if ( *(_BYTE *)v15 >> 4 != 6 )
      return 0;
    v16 = *(_BYTE *)(v15 + 6);
    v17 = 40;
    v38 = 40;
    v37 = v16;
    if ( v16 == 6 )
      goto LABEL_37;
    if ( v16 != 17
      || (a3 & 1) == 0
      || *(_BYTE *)(v15 + 24) == 0xFF
      || IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v15 + 24)) )
    {
      goto LABEL_33;
    }
    if ( !(unsigned __int8)IN6_IS_ADDR_ISATAP()
      && (v33->u.Word[0]
       || v33->u.Word[1]
       || v33->u.Word[2]
       || v33->u.Word[3]
       || v33->u.Word[4]
       || v33->u.Word[5]
       || !v33->u.Word[6] && !v33->u.Byte[14] && v33->u.Byte[15] <= 1u)
      && !IN6_IS_ADDR_V4MAPPED(v33)
      && (v34 || v33->u.Word[1] || v33->u.Word[2] || v33->u.Word[3] || v33->u.Word[4] != v35 || v33->u.Word[5]) )
    {
      if ( v34 != in6addr_6to4prefix.u.Word[0] )
        goto LABEL_37;
      v36 = 2LL;
    }
    else
    {
      v36 = 12LL;
    }
    if ( Ipv4AddressType(&v33->u.Byte[v36]) != NlatUnicast )
    {
LABEL_33:
      *a6 = 1;
      return 0;
    }
    v16 = v37;
    v17 = 40;
LABEL_37:
    v20 = v15 + 40;
    v23 = *(_BYTE *)(v15 + 7);
    v22 = (_BYTE *)(v15 + 60);
    v21 = __ROR2__(*(_WORD *)(v15 + 4), 8);
    v24 = (_BYTE *)(v15 + 52);
    v25 = (_BYTE *)(v15 + 53);
    goto LABEL_17;
  }
  v16 = *(_BYTE *)(v15 + 9);
  v17 = 20;
  v38 = 20;
  if ( v16 != 6 )
  {
    if ( v16 != 17 )
      goto LABEL_33;
    if ( (a3 & 1) == 0 )
      goto LABEL_33;
    v31 = *(_DWORD *)(v15 + 16);
    if ( (v31 & 0xF0) == 0xE0 || (unsigned int)(v31 - 1) > 0xFFFFFFFD || (_BYTE)v31 == 0 || (v31 & 0xF0) == 240 )
      goto LABEL_33;
  }
  if ( (*(_BYTE *)v15 & 0xF) != 5 )
    return 0;
  v18 = *(_WORD *)(v15 + 6);
  if ( (v18 & 0x20) != 0 )
    return 0;
  if ( (__ROR2__(v18 & 0xFF1F, 8) & 0x1FFF) != 0 )
    return 0;
  if ( (*(_DWORD *)(a1 + 144) & 4) != 0 )
    return 0;
  v19 = __ROR2__(*(_WORD *)(v15 + 2), 8);
  if ( v19 < 0x14u )
    return 0;
  v20 = v15 + 20;
  v21 = v19 - 20;
  v22 = (_BYTE *)(v15 + 40);
  v23 = *(_BYTE *)(v15 + 8);
  v24 = (_BYTE *)(v15 + 32);
  v25 = (_BYTE *)(v15 + 33);
LABEL_17:
  *(_BYTE *)(a5 + 3) = v23;
  if ( *(_DWORD *)(v12 + 24) != v17 + v11 + v21 )
    return 0;
  v26 = *(_DWORD *)(a1 + 144);
  if ( v16 == 6 )
  {
    if ( (v26 & 1) != 0 )
      return 0;
    v27 = (*(_DWORD *)(a1 + 144) & 8) != 0;
    if ( (*v25 & 0x27) != 0 )
      return 0;
    v28 = 4 * (*v24 >> 4);
    if ( v28 > 0x14u )
    {
      if ( v28 != 32 )
        return 0;
      v32 = v22;
      if ( *v22 == 1 && v22[1] == 1 )
        v32 = v22 + 2;
      *(_QWORD *)(a5 + 40) = v32;
      if ( *v32 != 8 || v32[1] != 10 )
        return 0;
      goto LABEL_24;
    }
    if ( v28 == 20 )
    {
      *(_QWORD *)(a5 + 40) = 0LL;
LABEL_24:
      *(_QWORD *)(a5 + 32) = v20;
      goto LABEL_25;
    }
    return 0;
  }
  if ( (v26 & 0x10) == 0 )
    return 0;
  v27 = 1;
  if ( *(_WORD *)(v20 + 2) == a4 )
    return 0;
  v28 = 8;
LABEL_25:
  v29 = *(_DWORD *)(v12 + 40);
  if ( v29 >= 0x1000
    || v29 + v38 + v11 + v28 + *(_DWORD *)(v13 + 44) >= 0x1000
    || *(_DWORD *)(v13 + 40) - *(_DWORD *)(v12 + 24) - v29 > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)a5 = v11;
  *(_BYTE *)(a5 + 1) = v38;
  *(_BYTE *)(a5 + 2) = v28;
  *(_BYTE *)(a5 + 4) = v27;
  *(_BYTE *)(a5 + 5) = v16;
  *(_WORD *)(a5 + 6) = *(_WORD *)(v12 + 40);
  *(_DWORD *)(a5 + 8) = *(_DWORD *)(v12 + 24);
  *(_DWORD *)(a5 + 12) = *(_DWORD *)(v13 + 40);
  *(_WORD *)(a5 + 24) = v21;
  if ( !v27 )
    RsclibExtractTCPPayloadChecksum(a5);
  *a7 = *(_DWORD *)v20 | 1;
  return 1;
}
