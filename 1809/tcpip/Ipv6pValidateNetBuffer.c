/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x1C008C760
 * Callers:
 *     <none>
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     Ipv4AddressType @ 0x1C0087070 (Ipv4AddressType.c)
 *     Ipv6pProcessOptions @ 0x1C00C7FC8 (Ipv6pProcessOptions.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     IppSendErrorList @ 0x1C0187328 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  __int64 v4; // rcx
  char *v5; // rax
  char *v6; // rdi
  int v7; // r12d
  __int16 *v8; // r14
  __int16 v9; // ax
  __int16 v10; // cx
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // ebp
  unsigned int v15; // eax
  bool v16; // zf
  __int64 v17; // rdx
  unsigned int v18; // ecx
  int v19; // eax
  ULONG v20; // edx
  int v21; // edi
  unsigned int v22; // ecx
  unsigned int v23; // ebx
  __int64 v24; // rax
  NL_ADDRESS_TYPE v25; // eax
  int v26; // ecx
  int v27; // r9d

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v3 + 24) < 0x28u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
    }
    IppDiscardReceivedPackets((__int64)Ipv6Global, 5, 0LL, *(_QWORD *)(a1 + 216));
    *(_DWORD *)(v1 + 140) = -1073741789;
    return 3221225507LL;
  }
  v4 = *(_QWORD *)(v3 + 8);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    v5 = *(char **)(v4 + 24);
  else
    v5 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
  v6 = &v5[*(unsigned int *)(v3 + 16)];
  if ( (*v6 & 0xF0) != 0x60 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
    }
    IppDiscardReceivedPackets((__int64)Ipv6Global, 6, 0LL, *(_QWORD *)(a1 + 216));
    *(_DWORD *)(v1 + 140) = -1073741285;
    return 3221226011LL;
  }
  v7 = 5;
  *(_DWORD *)(v3 + 92) ^= (*(_DWORD *)(v3 + 92) ^ (*(_DWORD *)v6 >> 12)) & 3;
  v8 = (__int16 *)(v6 + 24);
  *(_QWORD *)(a1 + 272) = v6;
  *(_QWORD *)(a1 + 240) = v6 + 24;
  if ( v6[24] == -1 )
  {
    v11 = 3;
  }
  else
  {
    v9 = *v8;
    if ( *v8
      || *((_WORD *)v6 + 13)
      || *((_WORD *)v6 + 14)
      || *((_WORD *)v6 + 15)
      || *((_WORD *)v6 + 16)
      || *((_WORD *)v6 + 17)
      || *((_WORD *)v6 + 18)
      || *((_WORD *)v6 + 19) )
    {
      v10 = *((_WORD *)v6 + 16);
      if ( ((v10 & 0xFFFD) != 0 || *((_WORD *)v6 + 17) != 0xFE5E)
        && (v9
         || (*(_DWORD *)(v6 + 26)
          || *((_WORD *)v6 + 15)
          || v10
          || *((_WORD *)v6 + 17)
          || !*((_WORD *)v6 + 18) && !v6[38] && (unsigned __int8)v6[39] <= 1u)
         && (*((_WORD *)v6 + 13)
          || (*((_WORD *)v6 + 14) || *((_WORD *)v6 + 15) || v10 || *((_WORD *)v6 + 17) != 0xFFFF)
          && (*((_WORD *)v6 + 14) || *((_WORD *)v6 + 15) || v10 != -1 || *((_WORD *)v6 + 17)))) )
      {
        if ( v9 != in6addr_6to4prefix.u.Word[0] )
        {
          v11 = 1;
          goto LABEL_11;
        }
        v24 = 1LL;
      }
      else
      {
        v24 = 6LL;
      }
      v25 = Ipv4AddressType((const UCHAR *)&v8[v24]);
      v11 = 1;
      if ( v25 != NlatUnicast )
        v11 = 5;
      goto LABEL_11;
    }
    v11 = 0;
  }
LABEL_11:
  *(_DWORD *)(a1 + 248) = v11;
  *(_QWORD *)(a1 + 256) = v6 + 8;
  if ( (int)((__int64 (__fastcall *)(char *))off_1C01F30A8)(v6 + 8) > 2
    || !*((_WORD *)v6 + 4)
    && !*((_WORD *)v6 + 5)
    && !*((_WORD *)v6 + 6)
    && !*((_WORD *)v6 + 7)
    && !*((_WORD *)v6 + 8)
    && !*((_WORD *)v6 + 9)
    && !*((_WORD *)v6 + 10)
    && *((_WORD *)v6 + 11) == 256
    && *(char *)(a1 + 178) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
    }
    v7 = 1;
    goto LABEL_43;
  }
  if ( *(_DWORD *)(a1 + 248) == 3 && (v6[25] & 0xFu) < 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
    }
    v7 = 8;
LABEL_43:
    v23 = -1073741285;
LABEL_44:
    *(_DWORD *)(v1 + 140) = v23;
    IppDiscardReceivedPackets((__int64)Ipv6Global, v7, a1, 0LL);
    return v23;
  }
  v12 = *(_DWORD *)(v3 + 24);
  v13 = (unsigned __int16)__ROR2__(*((_WORD *)v6 + 2), 8) + 40;
  if ( v12 < v13 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
    }
    v23 = -1073741789;
    goto LABEL_44;
  }
  if ( v6[6] )
  {
    *(_DWORD *)(v3 + 24) = v13;
    *(_DWORD *)(v3 + 88) += v12 - v13;
    return 0LL;
  }
  *(_DWORD *)(a1 + 44) = 0;
  if ( v13 != 40 )
  {
    v15 = *(_DWORD *)(v3 + 24) - v13;
    *(_DWORD *)(v3 + 24) = v13;
    *(_DWORD *)(v3 + 88) += v15;
  }
  v16 = *(_DWORD *)(a1 + 48) == -40;
  *(_DWORD *)(a1 + 48) += 40;
  v17 = *(unsigned int *)(a1 + 48);
  if ( !v16 )
  {
    v18 = v17 + *(_DWORD *)(v3 + 16);
    if ( v18 >= *(_DWORD *)(*(_QWORD *)(v3 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v3, v17, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v3 + 40) += v17;
      *(_DWORD *)(v3 + 24) -= v17;
      *(_DWORD *)(v3 + 16) = v18;
    }
  }
  v19 = Ipv6pProcessOptions(a1, v17);
  v20 = *(_DWORD *)(a1 + 48);
  v21 = v19;
  v22 = *(_DWORD *)(v3 + 16);
  if ( v22 < v20 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v3, v20, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v3 + 40) -= v20;
    *(_DWORD *)(v3 + 24) += v20;
    *(_DWORD *)(v3 + 16) = v22 - v20;
  }
  *(_DWORD *)(a1 + 48) = 0;
  if ( v21 == 127 )
  {
    if ( v13 == 40 && (*(_BYTE *)(a1 + 177) & 4) == 0 )
    {
      *(_DWORD *)(a1 + 48) = 0;
      if ( !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv6Global, 5, a1, 0LL) )
      {
        LOBYTE(v27) = 4;
        LOBYTE(v26) = 1;
        IppSendErrorList(v26, (unsigned int)Ipv6Global, a1, v27, 0, 0x4000000);
      }
      v23 = -1073741789;
      *(_DWORD *)(v1 + 140) = -1073741789;
      return v23;
    }
    return 0LL;
  }
  return 3221226011LL;
}
