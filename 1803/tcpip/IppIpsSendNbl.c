/*
 * XREFs of IppIpsSendNbl @ 0x1C0165EA8
 * Callers:
 *     IppIpsForwardPackets @ 0x1C01658BC (IppIpsForwardPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

char __fastcall IppIpsSendNbl(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // rsi
  __int64 v8; // rbx
  __int64 v9; // r15
  char *v10; // rdx
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rcx
  char v14; // al
  __int16 v16; // dx
  char *v17; // rax
  char *v18; // rdx
  char *v19; // rax
  char v20; // cl
  int v21; // eax
  int v22; // eax
  _QWORD v23[40]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = *(__int64 **)(a3 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v8 = *v3;
  v9 = *(_QWORD *)(*v3 + 40);
  memset(v23, 0, sizeof(v23));
  v23[27] = *(_QWORD *)(a3 + 16);
  v23[24] = v8;
  v23[1] = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  v11 = *(_QWORD *)(v5 + 8);
  if ( (int *)v9 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(char **)(v11 + 24);
    else
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = &v12[*(unsigned int *)(v5 + 16)];
    v14 = v13[8];
    if ( (unsigned __int8)v14 <= 1u )
    {
LABEL_6:
      LOBYTE(v10) = 1;
      *(_DWORD *)(a1 + 140) = -1073700846;
      return NetioDereferenceNetBufferList(a1, v10);
    }
    v13[8] = v14 - 1;
    *(_DWORD *)(a1 + 144) |= 1u;
    if ( a2 )
      v16 = *((_WORD *)v13 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
    else
      v16 = 0;
    *((_WORD *)v13 + 5) = v16;
    v17 = v13 + 12;
    v23[34] = v13;
    v18 = v13 + 16;
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v10 = *(char **)(v11 + 24);
    else
      v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = &v10[*(unsigned int *)(v5 + 16)];
    v20 = v19[7];
    if ( (unsigned __int8)v20 <= 1u )
      goto LABEL_6;
    v18 = v19 + 24;
    v19[7] = v20 - 1;
    *(_DWORD *)(a1 + 144) |= 2u;
    v23[34] = v19;
    v17 = v19 + 8;
  }
  v23[32] = v17;
  v23[30] = v18;
  v21 = (*(__int64 (__fastcall **)(char *))(v9 + 176))(v18);
  BYTE1(v23[22]) |= 0x20u;
  LODWORD(v23[31]) = v21;
  v22 = *(_DWORD *)(a1 + 144);
  v23[26] = a3;
  *(_DWORD *)(a1 + 144) = v22 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  return IppFragmentPackets(v9, v23);
}
