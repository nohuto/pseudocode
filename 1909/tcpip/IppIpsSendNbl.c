/*
 * XREFs of IppIpsSendNbl @ 0x1C018F6E8
 * Callers:
 *     IppIpsForwardPackets @ 0x1C018EF64 (IppIpsForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppLogPacketDiscard @ 0x1C0187ED8 (IppLogPacketDiscard.c)
 *     IppSegmentRscNbl @ 0x1C0189D0C (IppSegmentRscNbl.c)
 */

__int64 *__fastcall IppIpsSendNbl(__int64 a1, char a2, __int64 a3)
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
  char *v21; // rax
  int *v22; // rcx
  int v23; // edx
  char *v24; // rax
  char *v25; // rdx
  char v26; // al
  _WORD *v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rcx
  char *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  char *v33; // rdx
  int v34; // eax
  _QWORD v35[40]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v7 = a1;
  v8 = *v3;
  v9 = *(_QWORD *)(*v3 + 40);
  memset(v35, 0, sizeof(v35));
  v10 = *(_QWORD *)(a3 + 16);
  BYTE1(v35[22]) |= 0x20u;
  v35[27] = v10;
  v35[24] = v8;
  v35[26] = a3;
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
      return (__int64 *)NetioDereferenceNetBufferList(v7, v18);
    }
    v13[8] = v14 - 1;
    *(_DWORD *)(v7 + 144) |= 1u;
    if ( a2 )
      v20 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    else
      v20 = 0;
    *((_WORD *)v13 + 5) = v20;
    v21 = v13 + 12;
    v35[34] = v13;
    v22 = (int *)(v13 + 16);
    v23 = *(_DWORD *)(v7 + 144);
    v35[32] = v21;
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v24 = *(char **)(v11 + 24);
    else
      v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v25 = &v24[*(unsigned int *)(v5 + 16)];
    v26 = v25[7];
    v22 = (int *)(v25 + 24);
    v16 = (int *)(v25 + 8);
    if ( (unsigned __int8)v26 <= 1u )
    {
      v17 = (unsigned __int8)v25[6];
      v15 = v22;
      goto LABEL_7;
    }
    v25[7] = v26 - 1;
    v35[34] = v25;
    v23 = *(_DWORD *)(v7 + 144) | 2;
    v35[32] = v16;
  }
  v35[30] = v22;
  *(_DWORD *)(v7 + 144) = v23 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  if ( *(_WORD *)(v7 + 320) > 1u )
  {
    v27 = IppSegmentRscNbl(v7, a3);
    if ( !v27 )
    {
      IppLogPacketDiscard(*(_WORD *)(v9 + 28), 6, (int *)v35[32], (int *)v35[30], 8, *(_WORD *)(v7 + 320), v7);
      *(_DWORD *)(v7 + 140) = -1073741670;
      goto LABEL_8;
    }
    if ( v27 != (_WORD *)v7 )
    {
      v28 = *((_QWORD *)v27 + 1);
      v7 = (__int64)v27;
      *(_DWORD *)(v28 + 92) |= 0x80u;
      v29 = *(_QWORD *)(v28 + 8);
      if ( (char *)v9 == Ipv4Global )
      {
        if ( (*(_BYTE *)(v29 + 10) & 5) != 0 )
          v30 = *(char **)(v29 + 24);
        else
          v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u);
        v35[34] = &v30[*(unsigned int *)(v28 + 16)];
        v31 = v35[34] + 16LL;
        v32 = v35[34] + 12LL;
      }
      else
      {
        if ( (*(_BYTE *)(v29 + 10) & 5) != 0 )
          v33 = *(char **)(v29 + 24);
        else
          v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u);
        v35[34] = &v33[*(unsigned int *)(v28 + 16)];
        v31 = v35[34] + 24LL;
        v32 = v35[34] + 8LL;
      }
      v35[30] = v31;
      v35[32] = v32;
    }
  }
  v34 = (*(__int64 (**)(void))(v9 + 160))();
  v35[1] = v7;
  LODWORD(v35[31]) = v34;
  return IppFragmentPackets(v9, v35);
}
