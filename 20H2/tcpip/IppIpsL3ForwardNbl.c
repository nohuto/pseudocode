/*
 * XREFs of IppIpsL3ForwardNbl @ 0x1C0171F94
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1C017230C (IppIpsL3ForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IppLogPacketDiscard @ 0x1C0168320 (IppLogPacketDiscard.c)
 *     IppSegmentRscNbl @ 0x1C016B694 (IppSegmentRscNbl.c)
 *     IppSegmentUroNbl @ 0x1C016BA80 (IppSegmentUroNbl.c)
 */

char __fastcall IppIpsL3ForwardNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // r12
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rdx
  char v13; // al
  int *v14; // r9
  int *v15; // r8
  int v16; // edx
  __int64 v17; // rdx
  unsigned __int8 v19; // r12
  __int16 v20; // cx
  int *v21; // rcx
  char *v22; // rax
  char v23; // al
  int *v24; // r10
  int v25; // r8d
  unsigned __int16 v26; // ax
  unsigned int v27; // edx
  unsigned int v28; // esi
  int v29; // r8d
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // rcx
  char *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  char *v37; // rdx
  int v38; // eax
  __int64 v39; // [rsp+40h] [rbp-C0h]
  _QWORD v41[40]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a1;
  v8 = **(_QWORD **)(a3 + 8);
  v39 = v4;
  v9 = *(_QWORD *)(v8 + 40);
  memset(v41, 0, sizeof(v41));
  BYTE1(v41[22]) |= 0x20u;
  v41[24] = v8;
  v41[26] = a3;
  v41[27] = v4;
  *(_QWORD *)(v7 + 144) = 0LL;
  v10 = *(_QWORD *)(v6 + 8);
  if ( (char *)v9 == Ipv4Global )
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
      v11 = *(char **)(v10 + 24);
    else
      v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = &v11[*(unsigned int *)(v6 + 16)];
    v13 = v12[8];
    if ( (unsigned __int8)v13 <= 1u )
    {
      v14 = (int *)(v12 + 16);
      v15 = (int *)(v12 + 12);
      v16 = (unsigned __int8)v12[9];
LABEL_7:
      IppLogPacketDiscard(*(_WORD *)(v9 + 28), v16, v15, v14, 128, 1, v7);
      *(_DWORD *)(v7 + 140) = -1073700846;
LABEL_8:
      LOBYTE(v17) = 1;
      return NetioDereferenceNetBufferList(v7, v17);
    }
    v12[8] = v13 - 1;
    *(_DWORD *)(v7 + 144) |= 1u;
    v19 = v12[9];
    if ( a2 )
      v20 = *((_WORD *)v12 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v12 + 5) + 1) >> 16);
    else
      v20 = 0;
    *((_WORD *)v12 + 5) = v20;
    v41[32] = v12 + 12;
    v21 = (int *)(v12 + 16);
  }
  else
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
      v22 = *(char **)(v10 + 24);
    else
      v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = &v22[*(unsigned int *)(v6 + 16)];
    v23 = v12[7];
    v21 = (int *)(v12 + 24);
    v24 = (int *)(v12 + 8);
    if ( (unsigned __int8)v23 <= 1u )
    {
      v16 = (unsigned __int8)v12[6];
      v14 = v21;
      v15 = v24;
      goto LABEL_7;
    }
    v12[7] = v23 - 1;
    *(_DWORD *)(v7 + 144) |= 2u;
    v19 = v12[6];
    v41[32] = v12 + 8;
  }
  v25 = *(_DWORD *)(v7 + 144);
  v41[34] = v12;
  v41[30] = v21;
  *(_DWORD *)(v7 + 144) = v25 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  v26 = *(_WORD *)(v7 + 280);
  v27 = v26;
  if ( v26 <= 1u )
    v27 = 1;
  v28 = *(unsigned __int16 *)(v7 + 320);
  if ( v28 <= v27 )
  {
    v28 = *(unsigned __int16 *)(v7 + 280);
    if ( v26 <= 1u )
      v28 = 1;
  }
  if ( v28 > 1 )
  {
    v29 = *(_DWORD *)(v39 + 84);
    v30 = *(_QWORD *)(a3 + 8);
    if ( v19 == 6 )
      v31 = IppSegmentRscNbl(v7, v30, v29);
    else
      v31 = IppSegmentUroNbl(v7, v30, v29);
    if ( !v31 )
    {
      IppLogPacketDiscard(*(_WORD *)(v9 + 28), v19, (int *)v41[32], (int *)v41[30], 22, v28, v7);
      *(_DWORD *)(v7 + 140) = -1073741670;
      goto LABEL_8;
    }
    if ( v31 != v7 )
    {
      v32 = *(_QWORD *)(v31 + 8);
      v7 = v31;
      *(_DWORD *)(v32 + 92) |= 0x80u;
      v33 = *(_QWORD *)(v32 + 8);
      if ( (char *)v9 == Ipv4Global )
      {
        if ( (*(_BYTE *)(v33 + 10) & 5) != 0 )
          v34 = *(char **)(v33 + 24);
        else
          v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u);
        v41[34] = &v34[*(unsigned int *)(v32 + 16)];
        v35 = v41[34] + 16LL;
        v36 = v41[34] + 12LL;
      }
      else
      {
        if ( (*(_BYTE *)(v33 + 10) & 5) != 0 )
          v37 = *(char **)(v33 + 24);
        else
          v37 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u);
        v41[34] = &v37[*(unsigned int *)(v32 + 16)];
        v35 = v41[34] + 24LL;
        v36 = v41[34] + 8LL;
      }
      v41[30] = v35;
      v41[32] = v36;
    }
  }
  v38 = (*(__int64 (**)(void))(v9 + 168))();
  v41[1] = v7;
  LODWORD(v41[31]) = v38;
  return IppFragmentPackets(v9, v41);
}
