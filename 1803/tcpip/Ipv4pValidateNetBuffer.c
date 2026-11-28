/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x1C0017900
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0056630 (IppDiscardReceivedPackets.c)
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     Ipv4pProcessOptions @ 0x1C017BF24 (Ipv4pProcessOptions.c)
 */

__int64 __fastcall Ipv4pValidateNetBuffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r13
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rcx
  char *v8; // rax
  unsigned int v9; // r12d
  char *v10; // r14
  int v11; // eax
  int v12; // eax
  int *v13; // rdi
  int v14; // eax
  int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // eax
  unsigned int v18; // esi
  unsigned __int8 v19; // dl
  unsigned int v21; // ebx
  __int64 v22; // rdx
  int v23; // edi
  __int64 v24; // r9
  char v25; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 8);
  v6 = *(unsigned int *)(v5 + 24);
  if ( (unsigned int)v6 < 0x14 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ab65573fc0da3a0a1a51859eb989eebe_Traceguids, v6);
    }
    IppDiscardReceivedPackets(&Ipv4Global, 5LL, 0LL, *(_QWORD *)(a1 + 216));
    *(_DWORD *)(v2 + 140) = -1073741789;
    return 3221225507LL;
  }
  else
  {
    v7 = *(_QWORD *)(v5 + 8);
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
      v8 = *(char **)(v7 + 24);
    else
      v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
    v9 = 5;
    v10 = &v8[*(unsigned int *)(v5 + 16)];
    *(_QWORD *)(a1 + 272) = v10;
    *(_QWORD *)(a1 + 240) = v10 + 16;
    v11 = *((_DWORD *)v10 + 4);
    if ( (v11 & 0xF0) == 0xE0 )
    {
      v12 = 3;
    }
    else if ( v11 == -1 )
    {
      v12 = 4;
    }
    else if ( v11 )
    {
      if ( (_BYTE)v11 != 0 && (v11 & 0xF0) != 240 )
        v12 = 1;
      else
        v12 = 5;
    }
    else
    {
      v12 = 0;
    }
    v13 = (int *)(v10 + 12);
    *(_DWORD *)(a1 + 248) = v12;
    *(_QWORD *)(a1 + 256) = v10 + 12;
    if ( off_1C01DC300 == Ipv4AddressType )
    {
      v14 = *v13;
      v15 = *v13 & 0xF0;
      if ( v15 == 224 || v14 == -1 || v14 && ((_BYTE)v14 == 0 || v15 == 240) )
        goto LABEL_35;
    }
    else if ( off_1C01DC300((const UCHAR *)v10 + 12) > NlatAnycast )
    {
LABEL_35:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_ab65573fc0da3a0a1a51859eb989eebe_Traceguids);
      }
      v9 = 1;
LABEL_40:
      v21 = -1073741285;
LABEL_41:
      *(_DWORD *)(v2 + 140) = v21;
      IppDiscardReceivedPackets(&Ipv4Global, v9, a1, 0LL);
      return v21;
    }
    if ( *(_BYTE *)v13 == 127 && *(char *)(a1 + 178) >= 0 )
      goto LABEL_35;
    v16 = (unsigned __int16)__ROR2__(*((_WORD *)v10 + 1), 8);
    if ( (unsigned int)v16 < 0x14 || (v17 = *(_DWORD *)(v5 + 24), (unsigned int)v16 > v17) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_ab65573fc0da3a0a1a51859eb989eebe_Traceguids,
          v16,
          *(_DWORD *)(v5 + 24));
        v21 = -1073741789;
        goto LABEL_41;
      }
      goto LABEL_55;
    }
    *(_DWORD *)(v5 + 24) = v16;
    *(_DWORD *)(v5 + 88) += v17 - v16;
    v18 = 20;
    v19 = *v10;
    if ( *v10 != 69 )
    {
      if ( (v19 & 0xF0) != 0x40 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14LL,
            &WPP_ab65573fc0da3a0a1a51859eb989eebe_Traceguids,
            v19 >> 4);
        }
        IppDiscardReceivedPackets(&Ipv4Global, 6LL, 0LL, *(_QWORD *)(a1 + 216));
        v21 = -1073741285;
        *(_DWORD *)(v2 + 140) = -1073741285;
        return v21;
      }
      v18 = (unsigned __int8)(4 * (v19 & 0xF));
      if ( v18 < 0x14 || v18 > (unsigned int)v16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15LL,
            &WPP_ab65573fc0da3a0a1a51859eb989eebe_Traceguids,
            (unsigned __int8)(4 * (v19 & 0xF)));
        }
LABEL_55:
        v21 = -1073741789;
        goto LABEL_41;
      }
    }
    *(_DWORD *)(v5 + 92) ^= (*(_DWORD *)(v5 + 92) ^ (unsigned __int8)v10[1]) & 3;
    if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v10, v18, v16) != 0xFFFF) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ab65573fc0da3a0a1a51859eb989eebe_Traceguids);
      }
      v9 = 6;
      goto LABEL_40;
    }
    *a2 &= ~0x20u;
    if ( v18 != 20 )
    {
      *(_DWORD *)(a1 + 48) += 20;
      v22 = *(unsigned int *)(a1 + 48);
      v25 = 0;
      NetioAdvanceNetBuffer(v5, v22);
      v23 = Ipv4pProcessOptions(a1, v18 - 20, &v25);
      NetioRetreatNetBuffer(v5, *(unsigned int *)(a1 + 48), 0LL);
      *(_DWORD *)(a1 + 48) -= 20;
      if ( v23 != 127 )
        return 3221226011LL;
      if ( v25 )
      {
        *((_WORD *)v10 + 5) = 0;
        *((_WORD *)v10 + 5) = ~(unsigned __int16)tcpxsum(0LL, v10, v18, v24);
      }
    }
    return 0LL;
  }
}
