/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x1C0039CF0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4AddressType @ 0x1C00315B0 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C0079F84 (IppDiscardReceivedPackets.c)
 *     Ipv6pProcessOptions @ 0x1C00B9F28 (Ipv6pProcessOptions.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppSendErrorList @ 0x1C0188B90 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // r15d
  char *v6; // rax
  char *v7; // r12
  __int16 *v8; // rdi
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edi
  __int16 v13; // dx
  __int16 v14; // cx
  unsigned int v15; // eax
  ULONG v16; // edx
  ULONG v17; // ecx
  int v18; // eax
  ULONG v19; // edx
  int v20; // ebp
  unsigned int v21; // ecx
  unsigned int v22; // ebx
  __int16 v23; // ax
  __int64 v24; // rax
  NL_ADDRESS_TYPE v25; // eax
  int v26; // ecx
  int v27; // r9d

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v3 + 24) < 0x28u )
  {
    IppDiscardReceivedPackets((unsigned int)Ipv6Global, 5, 0, *(_QWORD *)(a1 + 216));
LABEL_41:
    v22 = -1073741789;
LABEL_43:
    *(_DWORD *)(v1 + 140) = v22;
    return v22;
  }
  v4 = *(_QWORD *)(v3 + 8);
  v5 = 5;
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    v6 = *(char **)(v4 + 24);
  else
    v6 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
  v7 = &v6[*(unsigned int *)(v3 + 16)];
  if ( (*v7 & 0xF0) != 0x60 )
  {
    IppDiscardReceivedPackets((unsigned int)Ipv6Global, 6, 0, *(_QWORD *)(a1 + 216));
    v22 = -1073741285;
    goto LABEL_43;
  }
  v8 = (__int16 *)(v7 + 24);
  *(_DWORD *)(v3 + 92) ^= (*(_DWORD *)(v3 + 92) ^ (*(_DWORD *)v7 >> 12)) & 3;
  *(_QWORD *)(a1 + 272) = v7;
  *(_QWORD *)(a1 + 240) = v7 + 24;
  if ( v7[24] == -1 )
  {
    v9 = 3;
  }
  else
  {
    v13 = *v8;
    if ( !*v8
      && !*((_WORD *)v7 + 13)
      && !*((_WORD *)v7 + 14)
      && !*((_WORD *)v7 + 15)
      && !*((_WORD *)v7 + 16)
      && !*((_WORD *)v7 + 17)
      && !*((_WORD *)v7 + 18)
      && !*((_WORD *)v7 + 19) )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v14 = *((_WORD *)v7 + 16);
    if ( ((v14 & 0xFFFD) != 0 || *((_WORD *)v7 + 17) != 0xFE5E)
      && (v13
       || ((v23 = *((_WORD *)v7 + 13)) != 0
        || *((_WORD *)v7 + 14)
        || *((_WORD *)v7 + 15)
        || v14
        || *((_WORD *)v7 + 17)
        || !*((_WORD *)v7 + 18) && !v7[38] && (unsigned __int8)v7[39] <= 1u)
       && (v23
        || (*((_WORD *)v7 + 14) || *((_WORD *)v7 + 15) || v14 || *((_WORD *)v7 + 17) != 0xFFFF)
        && (*((_WORD *)v7 + 14) || *((_WORD *)v7 + 15) || v14 != -1 || *((_WORD *)v7 + 17)))) )
    {
      if ( v13 != in6addr_6to4prefix.u.Word[0] )
      {
        v9 = 1;
        goto LABEL_7;
      }
      v24 = 1LL;
    }
    else
    {
      v24 = 6LL;
    }
    v25 = Ipv4AddressType((const UCHAR *)&v8[v24]);
    v9 = 1;
    if ( v25 != NlatUnicast )
      v9 = 5;
  }
LABEL_7:
  *(_DWORD *)(a1 + 248) = v9;
  *(_QWORD *)(a1 + 256) = v7 + 8;
  if ( (int)((__int64 (__fastcall *)(char *))off_1C01F80A0)(v7 + 8) > 2
    || !*((_WORD *)v7 + 4)
    && !*((_WORD *)v7 + 5)
    && !*((_WORD *)v7 + 6)
    && !*((_WORD *)v7 + 7)
    && !*((_WORD *)v7 + 8)
    && !*((_WORD *)v7 + 9)
    && !*((_WORD *)v7 + 10)
    && *((_WORD *)v7 + 11) == 256
    && *(char *)(a1 + 178) >= 0 )
  {
    v5 = 1;
LABEL_79:
    v22 = -1073741285;
LABEL_80:
    *(_DWORD *)(v1 + 140) = v22;
    IppDiscardReceivedPackets((unsigned int)Ipv6Global, v5, a1, 0);
    return v22;
  }
  if ( *(_DWORD *)(a1 + 248) == 3 && (v7[25] & 0xFu) < 2 )
  {
    v5 = 8;
    goto LABEL_79;
  }
  v10 = *(_DWORD *)(v3 + 24);
  v11 = (unsigned __int16)__ROR2__(*((_WORD *)v7 + 2), 8) + 40;
  if ( v10 < v11 )
  {
    v22 = -1073741789;
    goto LABEL_80;
  }
  if ( v7[6] )
  {
    *(_DWORD *)(v3 + 24) = v11;
    *(_DWORD *)(v3 + 88) += v10 - v11;
    return 0LL;
  }
  *(_DWORD *)(a1 + 44) = 0;
  if ( v11 != 40 )
  {
    v15 = *(_DWORD *)(v3 + 24) - v11;
    *(_DWORD *)(v3 + 24) = v11;
    *(_DWORD *)(v3 + 88) += v15;
  }
  *(_DWORD *)(a1 + 48) += 40;
  v16 = *(_DWORD *)(a1 + 48);
  if ( v16 )
  {
    v17 = v16 + *(_DWORD *)(v3 + 16);
    if ( v17 >= *(_DWORD *)(*(_QWORD *)(v3 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v3, v16, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v3 + 40) += v16;
      *(_DWORD *)(v3 + 24) -= v16;
      *(_DWORD *)(v3 + 16) = v17;
    }
  }
  v18 = Ipv6pProcessOptions(a1);
  v19 = *(_DWORD *)(a1 + 48);
  v20 = v18;
  v21 = *(_DWORD *)(v3 + 16);
  if ( v21 < v19 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v3, v19, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v3 + 40) -= v19;
    *(_DWORD *)(v3 + 24) += v19;
    *(_DWORD *)(v3 + 16) = v21 - v19;
  }
  *(_DWORD *)(a1 + 48) -= 40;
  if ( v20 == 127 )
  {
    if ( v11 != 40 || (*(_BYTE *)(a1 + 177) & 4) != 0 )
      return 0LL;
    *(_DWORD *)(a1 + 48) = 0;
    if ( !(unsigned int)IppDiscardReceivedPackets((unsigned int)Ipv6Global, 5, a1, 0) )
    {
      LOBYTE(v27) = 4;
      LOBYTE(v26) = 1;
      IppSendErrorList(v26, (unsigned int)Ipv6Global, a1, v27, 0, 0x4000000, 0);
    }
    goto LABEL_41;
  }
  return 3221226011LL;
}
