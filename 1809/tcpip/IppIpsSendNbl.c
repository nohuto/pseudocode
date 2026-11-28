/*
 * XREFs of IppIpsSendNbl @ 0x1C018E4C8
 * Callers:
 *     IppIpsForwardPackets @ 0x1C018DD44 (IppIpsForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppLogPacketDiscard @ 0x1C0186BA0 (IppLogPacketDiscard.c)
 *     IppSegmentRscNbl @ 0x1C0188B4C (IppSegmentRscNbl.c)
 */

char __fastcall IppIpsSendNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  char v14; // al
  int *v15; // r9
  int *v16; // r8
  int v17; // edx
  __int64 v18; // rdx
  __int16 v20; // cx
  int *v21; // rcx
  char *v22; // rax
  char v23; // al
  int *v24; // r10
  int v25; // r8d
  _WORD *v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rcx
  char *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  char *v32; // rdx
  int v33; // eax
  _QWORD v34[42]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v7 = a1;
  v8 = *v3;
  v9 = *(_QWORD *)(*v3 + 40);
  memset(v34, 0, 0x148uLL);
  v10 = *(_QWORD *)(a3 + 16);
  BYTE1(v34[22]) |= 0x20u;
  v34[27] = v10;
  v34[24] = v8;
  v34[26] = a3;
  *(_QWORD *)(v7 + 144) = 0LL;
  v11 = *(_QWORD *)(v5 + 8);
  if ( (char *)v9 == Ipv4Global )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(char **)(v11 + 24);
    else
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &v12[*(unsigned int *)(v5 + 16)];
    v14 = v13[8];
    if ( (unsigned __int8)v14 <= 1u )
    {
      v15 = (int *)(v13 + 16);
      v16 = (int *)(v13 + 12);
      v17 = (unsigned __int8)v13[9];
LABEL_7:
      IppLogPacketDiscard(*(_WORD *)(v9 + 28), v17, v16, v15, 128, 1, v7);
      *(_DWORD *)(v7 + 140) = -1073700846;
LABEL_8:
      LOBYTE(v18) = 1;
      return NetioDereferenceNetBufferList(v7, v18);
    }
    v13[8] = v14 - 1;
    *(_DWORD *)(v7 + 144) |= 1u;
    if ( a2 )
      v20 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    else
      v20 = 0;
    *((_WORD *)v13 + 5) = v20;
    v34[32] = v13 + 12;
    v21 = (int *)(v13 + 16);
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v22 = *(char **)(v11 + 24);
    else
      v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &v22[*(unsigned int *)(v5 + 16)];
    v23 = v13[7];
    v21 = (int *)(v13 + 24);
    v24 = (int *)(v13 + 8);
    if ( (unsigned __int8)v23 <= 1u )
    {
      v17 = (unsigned __int8)v13[6];
      v15 = v21;
      v16 = v24;
      goto LABEL_7;
    }
    v13[7] = v23 - 1;
    *(_DWORD *)(v7 + 144) |= 2u;
    v34[32] = v13 + 8;
  }
  v25 = *(_DWORD *)(v7 + 144);
  v34[30] = v21;
  v34[34] = v13;
  *(_DWORD *)(v7 + 144) = v25 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  if ( *(_WORD *)(v7 + 320) > 1u )
  {
    v26 = IppSegmentRscNbl(v7, a3);
    if ( !v26 )
    {
      IppLogPacketDiscard(*(_WORD *)(v9 + 28), 6, (int *)v34[32], (int *)v34[30], 8, *(_WORD *)(v7 + 320), v7);
      *(_DWORD *)(v7 + 140) = -1073741670;
      goto LABEL_8;
    }
    if ( v26 != (_WORD *)v7 )
    {
      v27 = *((_QWORD *)v26 + 1);
      v7 = (__int64)v26;
      *(_DWORD *)(v27 + 92) |= 0x80u;
      v28 = *(_QWORD *)(v27 + 8);
      if ( (char *)v9 == Ipv4Global )
      {
        if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
          v29 = *(char **)(v28 + 24);
        else
          v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
        v34[34] = &v29[*(unsigned int *)(v27 + 16)];
        v30 = v34[34] + 16LL;
        v31 = v34[34] + 12LL;
      }
      else
      {
        if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
          v32 = *(char **)(v28 + 24);
        else
          v32 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
        v34[34] = &v32[*(unsigned int *)(v27 + 16)];
        v30 = v34[34] + 24LL;
        v31 = v34[34] + 8LL;
      }
      v34[30] = v30;
      v34[32] = v31;
    }
  }
  v33 = (*(__int64 (**)(void))(v9 + 168))();
  v34[1] = v7;
  LODWORD(v34[31]) = v33;
  return IppFragmentPackets(v9, v34);
}
