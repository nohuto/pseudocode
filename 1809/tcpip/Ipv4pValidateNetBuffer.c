/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x1C0002340
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     Ipv4pProcessOptions @ 0x1C00D063C (Ipv4pProcessOptions.c)
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall Ipv4pValidateNetBuffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r15
  __int64 v5; // rbx
  __int64 v6; // rcx
  char *v7; // rax
  unsigned int v8; // r12d
  char *v9; // rsi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // ebp
  char v15; // dl
  __int64 v17; // rdx
  int v18; // edi
  unsigned int v19; // ebx
  char v20; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)(v5 + 24) < 0x14u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_8c722f45bb6a365a0ebe4c600299965b_Traceguids);
    }
    IppDiscardReceivedPackets(&Ipv4Global, 5LL, 0LL, *(_QWORD *)(a1 + 216));
    *(_DWORD *)(v2 + 140) = -1073741789;
    return 3221225507LL;
  }
  else
  {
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
      v11 = 3;
    }
    else if ( v10 == -1 )
    {
      v11 = 4;
    }
    else if ( v10 )
    {
      if ( (_BYTE)v10 != 0 && (v10 & 0xF0) != 240 )
        v11 = 1;
      else
        v11 = 5;
    }
    else
    {
      v11 = 0;
    }
    *(_DWORD *)(a1 + 248) = v11;
    *(_QWORD *)(a1 + 256) = v9 + 12;
    if ( (int)((__int64 (__fastcall *)(char *))off_1C01F8B78)(v9 + 12) > 2 || v9[12] == 127 && *(char *)(a1 + 178) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_8c722f45bb6a365a0ebe4c600299965b_Traceguids);
      }
      v8 = 1;
LABEL_41:
      v19 = -1073741285;
LABEL_42:
      *(_DWORD *)(v2 + 140) = v19;
      IppDiscardReceivedPackets(&Ipv4Global, v8, a1, 0LL);
      return v19;
    }
    v12 = (unsigned __int16)__ROR2__(*((_WORD *)v9 + 1), 8);
    if ( v12 < 0x14 || (v13 = *(_DWORD *)(v5 + 24), v12 > v13) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_8c722f45bb6a365a0ebe4c600299965b_Traceguids);
        v19 = -1073741789;
        goto LABEL_42;
      }
      goto LABEL_53;
    }
    *(_DWORD *)(v5 + 24) = v12;
    *(_DWORD *)(v5 + 88) += v13 - v12;
    v14 = 20;
    v15 = *v9;
    if ( *v9 != 69 )
    {
      if ( (v15 & 0xF0) != 0x40 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_8c722f45bb6a365a0ebe4c600299965b_Traceguids);
        }
        IppDiscardReceivedPackets(&Ipv4Global, 6LL, 0LL, *(_QWORD *)(a1 + 216));
        v19 = -1073741285;
        *(_DWORD *)(v2 + 140) = -1073741285;
        return v19;
      }
      v14 = (unsigned __int8)(4 * (v15 & 0xF));
      if ( v14 < 0x14 || v14 > v12 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_8c722f45bb6a365a0ebe4c600299965b_Traceguids);
        }
LABEL_53:
        v19 = -1073741789;
        goto LABEL_42;
      }
    }
    *(_DWORD *)(v5 + 92) ^= (*(_DWORD *)(v5 + 92) ^ (unsigned __int8)v9[1]) & 3;
    if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v9, v14) != 0xFFFF) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_8c722f45bb6a365a0ebe4c600299965b_Traceguids);
      }
      v8 = 6;
      goto LABEL_41;
    }
    *a2 &= ~0x20u;
    if ( v14 != 20 )
    {
      *(_DWORD *)(a1 + 48) += 20;
      v17 = *(unsigned int *)(a1 + 48);
      v20 = 0;
      NetioAdvanceNetBuffer(v5, v17);
      v18 = Ipv4pProcessOptions(a1, v14 - 20, &v20);
      NetioRetreatNetBuffer(v5, *(unsigned int *)(a1 + 48), 0LL);
      *(_DWORD *)(a1 + 48) = 0;
      if ( v18 != 127 )
        return 3221226011LL;
      if ( v20 )
      {
        *((_WORD *)v9 + 5) = 0;
        *((_WORD *)v9 + 5) = ~(unsigned __int16)tcpxsum(0LL, v9, v14);
      }
    }
    return 0LL;
  }
}
