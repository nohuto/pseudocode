/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x1C0052F50
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C007AE14 (IppDiscardReceivedPackets.c)
 *     tcpxsum @ 0x1C00D6FF0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     Ipv4pProcessOptions @ 0x1C01A26D0 (Ipv4pProcessOptions.c)
 */

__int64 __fastcall Ipv4pValidateNetBuffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r15
  __int64 v5; // rbx
  __int64 v6; // rcx
  char *v7; // rax
  int v8; // r12d
  char *v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // r14d
  char v15; // dl
  unsigned int v17; // ebx
  __int64 v18; // rdx
  int v19; // edi
  char v20; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)(v5 + 24) < 0x14u )
  {
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 5, 0, *(_QWORD *)(a1 + 216));
    *(_DWORD *)(v2 + 140) = -1073741789;
    return 3221225507LL;
  }
  v6 = *(_QWORD *)(v5 + 8);
  if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
    v7 = *(char **)(v6 + 24);
  else
    v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
  v8 = 5;
  v9 = &v7[*(unsigned int *)(v5 + 16)];
  *(_QWORD *)(a1 + 272) = v9;
  *(_QWORD *)(a1 + 240) = v9 + 16;
  v10 = *((_DWORD *)v9 + 4);
  if ( (v10 & 0xF0) == 0xE0 )
  {
    v11 = 3LL;
  }
  else if ( v10 == -1 )
  {
    v11 = 4LL;
  }
  else if ( v10 )
  {
    v11 = 5LL;
    if ( (_BYTE)v10 != 0 && (v10 & 0xF0) != 240 )
      v11 = 1LL;
  }
  else
  {
    v11 = 0LL;
  }
  *(_DWORD *)(a1 + 248) = v11;
  *(_QWORD *)(a1 + 256) = v9 + 12;
  if ( (int)((__int64 (__fastcall *)(char *, __int64, _QWORD))off_1C01FD380)(v9 + 12, v11, 0LL) > 2
    || v9[12] == 127 && *(char *)(a1 + 178) >= 0 )
  {
    v8 = 1;
    goto LABEL_28;
  }
  v12 = (unsigned __int16)__ROR2__(*((_WORD *)v9 + 1), 8);
  if ( v12 < 0x14 )
    goto LABEL_35;
  v13 = *(_DWORD *)(v5 + 24);
  if ( v12 > v13 )
    goto LABEL_35;
  *(_DWORD *)(v5 + 24) = v12;
  *(_DWORD *)(v5 + 88) += v13 - v12;
  v14 = 20;
  v15 = *v9;
  if ( *v9 != 69 )
  {
    if ( (v15 & 0xF0) != 0x40 )
    {
      IppDiscardReceivedPackets((unsigned int)&Ipv4Global, 6, 0, *(_QWORD *)(a1 + 216));
      v17 = -1073741285;
      *(_DWORD *)(v2 + 140) = -1073741285;
      return v17;
    }
    v14 = (unsigned __int8)(4 * (v15 & 0xF));
    if ( v14 < 0x14 || v14 > v12 )
    {
LABEL_35:
      v17 = -1073741789;
      goto LABEL_29;
    }
  }
  *(_DWORD *)(v5 + 92) ^= (*(_DWORD *)(v5 + 92) ^ (unsigned __int8)v9[1]) & 3;
  if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v9, v14) != 0xFFFF) )
  {
    v8 = 12;
LABEL_28:
    v17 = -1073741285;
LABEL_29:
    *(_DWORD *)(v2 + 140) = v17;
    IppDiscardReceivedPackets((unsigned int)&Ipv4Global, v8, a1, 0);
    return v17;
  }
  *a2 &= ~0x20u;
  if ( v14 != 20 )
  {
    *(_DWORD *)(a1 + 48) += 20;
    v18 = *(unsigned int *)(a1 + 48);
    v20 = 0;
    NetioAdvanceNetBuffer(v5, v18);
    v19 = Ipv4pProcessOptions(a1, v14 - 20, &v20);
    NetioRetreatNetBuffer(v5, *(unsigned int *)(a1 + 48), 0LL);
    *(_DWORD *)(a1 + 48) -= 20;
    if ( v19 != 127 )
      return 3221226011LL;
    if ( v20 )
    {
      *((_WORD *)v9 + 5) = 0;
      *((_WORD *)v9 + 5) = ~(unsigned __int16)tcpxsum(0LL, v9, v14);
    }
  }
  return 0LL;
}
