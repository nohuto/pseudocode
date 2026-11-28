/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C01A9A7C
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C01AA700 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppCreateInReassemblySet @ 0x1C00D0D54 (IppCreateInReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C00D1B34 (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C00D1B8C (IPsecVerifyFragment.c)
 *     IppInspectFragmentIn @ 0x1C00D1EB8 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C00D1FEC (IppCheckReassemblyQuota.c)
 *     IppLogThrottledEvent @ 0x1C00E4710 (IppLogThrottledEvent.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppDeleteFromReassemblySet @ 0x1C0192AE4 (IppDeleteFromReassemblySet.c)
 *     Ipv6pFragmentLookup @ 0x1C01A9118 (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // r15
  struct _NET_BUFFER *v3; // r13
  __int64 v4; // rbp
  __int64 LockArray_high; // rcx
  _DWORD *v6; // r14
  _DWORD *v7; // rbx
  _BYTE *DataBuffer; // rax
  unsigned __int8 *v9; // r14
  __int16 v10; // ax
  unsigned __int16 v11; // r12
  __int16 v12; // r15
  _DWORD *v13; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  KIRQL v15; // r15
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rax
  PDEVICE_OBJECT v19; // rcx
  unsigned __int16 v20; // dx
  KSPIN_LOCK *v21; // rcx
  int DataLength; // ecx
  int v23; // r8d
  unsigned int v24; // r9d
  unsigned int v25; // eax
  SIZE_T v26; // rdx
  SIZE_T v27; // rax
  __int64 v28; // r9
  SIZE_T v29; // rdx
  KSPIN_LOCK *v30; // rax
  __int64 v31; // r8
  SIZE_T v32; // r8
  SIZE_T v33; // rcx
  char *PoolWithTagPriority; // rax
  _WORD *v35; // r14
  __int64 v36; // r10
  PKSPIN_LOCK v37; // r11
  int v38; // r9d
  unsigned __int16 v39; // cx
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // ax
  PVOID v42; // rax
  __int64 v43; // r8
  KSPIN_LOCK *v44; // rcx
  unsigned int v45; // r8d
  KSPIN_LOCK *v46; // rbp
  __int16 v47; // cx
  __int64 v48; // rcx
  unsigned __int16 v49; // ax
  unsigned __int16 v50; // dx
  _QWORD *v51; // r8
  __int64 *v52; // rdx
  unsigned __int16 v53; // ax
  __int64 v54; // rdx
  PDEVICE_OBJECT v55; // rcx
  UINT AlignOffset[2]; // [rsp+20h] [rbp-A8h]
  __int64 v57; // [rsp+60h] [rbp-68h]
  unsigned __int64 v58; // [rsp+60h] [rbp-68h]
  __int64 v59; // [rsp+68h] [rbp-60h]
  _BYTE *v60; // [rsp+70h] [rbp-58h]
  _BYTE v61[80]; // [rsp+78h] [rbp-50h] BYREF
  int NewIrql; // [rsp+D0h] [rbp+8h] BYREF
  _DWORD *v63; // [rsp+D8h] [rbp+10h]
  PKSPIN_LOCK SpinLock; // [rsp+E0h] [rbp+18h]
  _DWORD *v65; // [rsp+E8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v57 = v2;
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  SpinLock = *(PKSPIN_LOCK *)(*(_QWORD *)(a1 + 208) + 8LL);
  v4 = *(_QWORD *)(*SpinLock + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_DWORD **)(SpinLock[109] + 8 * LockArray_high);
  v7 = (_DWORD *)(*(_QWORD *)(v4 + 20320) + 192 * LockArray_high);
  v63 = v6;
  ++*v6;
  v65 = v7;
  ++v7[33];
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_35;
  }
  DataBuffer = NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  v60 = DataBuffer;
  v9 = DataBuffer;
  if ( !DataBuffer )
  {
    if ( v3->DataLength < 8 )
      IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, 0x4000000, 0);
    goto LABEL_34;
  }
  if ( !*DataBuffer )
  {
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 1u, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
LABEL_34:
    v6 = v63;
LABEL_35:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids);
    }
    ++v6[2];
    ++v7[35];
    goto LABEL_40;
  }
  v10 = *((_WORD *)DataBuffer + 1);
  v11 = __ROR2__(v10 & 0xF8FF, 8);
  if ( !*(_DWORD *)(v4 + 22516) && (v11 || (v10 & 0x100) != 0)
    || (int)IppInspectFragmentIn(
              41,
              *(_QWORD *)(a1 + 256),
              *(_QWORD *)(a1 + 208),
              *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL),
              *(_BYTE *)(a1 + 16) & 1,
              *(_DWORD *)(a1 + 48),
              *((_DWORD *)v9 + 1),
              v11,
              v3->DataLength - 8,
              v2) >= 1 )
  {
    goto LABEL_34;
  }
  v12 = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer(v3, 8u);
  *(_DWORD *)(a1 + 48) += 8;
  if ( !v11 && (*((_WORD *)v9 + 1) & 0x100) == 0 )
  {
    v13 = v63;
    *(_BYTE *)(a1 + 179) |= 1u;
    *(_WORD *)(a1 + 282) = v12;
    ++v13[1];
    ++v7[34];
    *(_DWORD *)(a1 + 44) = *v9;
    return;
  }
  v59 = *(_QWORD *)(a1 + 272);
  v14 = Ipv6pFragmentLookup((__int64 *)SpinLock, *((_DWORD *)v9 + 1), (_QWORD *)v59, (KIRQL *)&NewIrql);
  v15 = NewIrql;
  v16 = (__int64)v14;
  if ( v14 )
  {
    if ( LODWORD(v14[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v14[8].Linkage.Blink) = 0;
  }
  else
  {
    v16 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v4 + 22408),
            *(void **)(a1 + 272),
            (__int64)SpinLock,
            *((unsigned int *)v9 + 1),
            NewIrql);
    if ( !v16 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_22;
    }
    *(_DWORD *)(v16 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v57, *(_QWORD *)(v16 + 208)) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids);
  }
  *(_DWORD *)(v16 + 176) |= *(_DWORD *)(v57 + 136) & 0xFFF00003;
  *(_DWORD *)(v16 + 176) |= 1 << ((*(_DWORD *)v59 >> 12) & 3);
  NewIrql = v11;
  if ( v3->DataLength + v11 > 0xFFFF )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 22408), v16, v15);
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
LABEL_33:
    v7 = v65;
    goto LABEL_34;
  }
  if ( (int)IPsecVerifyFragment(
              (void **)(v16 + 192),
              v57,
              *(_DWORD *)(v4 + 24),
              (unsigned int *)(v59 + 8),
              (unsigned int *)(v59 + 24)) >= 0 )
  {
    DataLength = v3->DataLength;
    if ( DataLength )
    {
      if ( (*((_WORD *)v9 + 1) & 0x100) != 0 )
      {
        if ( (DataLength & 7) != 0 )
        {
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 22408), v16, v15);
          IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, 0x4000000, 0);
          goto LABEL_33;
        }
        v45 = *(_DWORD *)(v16 + 108);
        v26 = v3->DataLength;
        if ( v45 == -1 || DataLength + (unsigned int)v11 <= v45 )
        {
LABEL_68:
          v27 = MmSizeOfMdl((PVOID)0xFFF, v26);
          v28 = -1LL;
          v29 = -1LL;
          v30 = (KSPIN_LOCK *)((v27 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          SpinLock = v30;
          if ( (unsigned __int64)v30 < 0xFFFFFFFFFFFFFFF0uLL )
            v29 = (SIZE_T)(v30 + 2);
          v31 = (unsigned __int64)v30 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
          if ( (unsigned __int64)(v30 + 2) >= 0x10 )
          {
            v32 = v29;
            v33 = v29 + v3->DataLength;
            if ( v33 >= v29 )
              v28 = v29 + v3->DataLength;
            v29 = v28;
            v31 = v33 < v32 ? 0xC0000095 : 0;
          }
          if ( (int)v31 < 0
            || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                                (POOL_TYPE)512,
                                                v29,
                                                0x65725049u,
                                                LowPoolPriority),
                (v35 = PoolWithTagPriority) == 0LL) )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
              McTemplateK0z(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v31,
                L"shim for IPv6 reassembly (IPNG)");
            v44 = (KSPIN_LOCK *)(v4 + 22408);
            goto LABEL_84;
          }
          v36 = v3->DataLength;
          v37 = SpinLock;
          *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
          *((_WORD *)PoolWithTagPriority + 13) = 0;
          v58 = (unsigned __int64)v37 + (_QWORD)PoolWithTagPriority + 16;
          *((_DWORD *)PoolWithTagPriority + 14) = v36;
          *((_DWORD *)PoolWithTagPriority + 15) = v58 & 0xFFF;
          *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v58 & 0xFFF) + v36 + 4095) >> 12) + 6);
          *((_QWORD *)PoolWithTagPriority + 6) = v58 & 0xFFFFFFFFFFFFF000uLL;
          MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
          v38 = v3->DataLength;
          SpinLock = (PKSPIN_LOCK)(v4 + 22408);
          IppIncreaseReassemblySize(v4 + 22408, v16, v38 + 256, v38);
          v39 = *((_WORD *)&v3->NetBufferHeader.Link + 12);
          v35[4] = v39;
          v35[5] = v11;
          *(_QWORD *)v35 = 0LL;
          v40 = *(_WORD *)(v16 + 180);
          if ( v11 == v40 )
          {
            if ( *(_QWORD *)(v16 + 112) )
            {
              v46 = SpinLock;
              **(_QWORD **)(v16 + 120) = v35;
            }
            else
            {
              *(_QWORD *)(v16 + 112) = v35;
              *(_BYTE *)(v16 + 188) = *v60;
              *(_DWORD *)(v16 + 224) = *(unsigned __int16 *)(v4 + 40)
                                     + (unsigned __int16)__ROR2__(*(_WORD *)(v59 + 4), 8);
              *(_DWORD *)(v16 + 216) = *(_DWORD *)(a1 + 308);
              *(_BYTE *)(v16 + 220) = *(_BYTE *)(a1 + 304);
              v41 = *(_WORD *)(a1 + 48) - 48;
              *(_WORD *)(v16 + 104) = v41;
              if ( v41 )
              {
                v42 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v41, 0x65725049u, LowPoolPriority);
                *(_QWORD *)(v16 + 96) = v42;
                if ( !v42 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
                    McTemplateK0z(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v43,
                      L"space for IPv6 reassembly unfragmentable data (IPNG)");
                  v44 = SpinLock;
LABEL_84:
                  IppDeleteFromReassemblySet(v44, v16, v15);
LABEL_22:
                  v7 = v65;
                  goto LABEL_34;
                }
                v46 = SpinLock;
                IppIncreaseReassemblySize(
                  (__int64)SpinLock,
                  v16,
                  *(unsigned __int16 *)(v16 + 104),
                  *(unsigned __int16 *)(v16 + 104));
                RtlCopyMdlToBuffer(
                  v3->MdlChain,
                  v3->DataOffset - *(_DWORD *)(a1 + 48) + 40LL,
                  *(_QWORD *)(v16 + 96),
                  *(unsigned __int16 *)(v16 + 104),
                  v61);
                v47 = *(_WORD *)(a1 + 282);
              }
              else
              {
                v46 = SpinLock;
                v47 = 6;
              }
              *(_WORD *)(v16 + 184) = v47;
              *(_QWORD *)(v16 + 136) = **(_QWORD **)(a1 + 272);
            }
            *(_QWORD *)(v16 + 120) = v35;
            *(_WORD *)(v16 + 180) += *((_WORD *)&v3->NetBufferHeader.Link + 12);
            v48 = *(_QWORD *)(v16 + 128);
            if ( !v48 )
              goto LABEL_132;
            while ( 1 )
            {
              v49 = *(_WORD *)(v48 + 10);
              v50 = *(_WORD *)(v16 + 180);
              if ( v49 != v50 )
                break;
              **(_QWORD **)(v16 + 120) = v48;
              *(_QWORD *)(v16 + 120) = v48;
              *(_WORD *)(v16 + 180) += *(_WORD *)(v48 + 8);
              *(_QWORD *)(v16 + 128) = *(_QWORD *)v48;
              *(_QWORD *)v48 = 0LL;
              --*(_WORD *)(v16 + 186);
              v48 = *(_QWORD *)(v16 + 128);
              if ( !v48 )
                goto LABEL_132;
            }
            if ( v49 > v50 )
            {
LABEL_132:
              RtlCopyMdlToBuffer(v3->MdlChain, v3->DataOffset, v58, v3->DataLength, v61);
              if ( *(unsigned __int16 *)(v16 + 180) == *(_DWORD *)(v16 + 108) )
                Ipv6pReassembleDatagram(a1, v16, v15);
              else
                IppCheckReassemblyQuota(v46, v16, v15);
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
              goto LABEL_42;
            }
          }
          else
          {
            if ( v11 > v40 )
            {
              v51 = (_QWORD *)(v16 + 128);
              v52 = *(__int64 **)(v16 + 128);
              if ( !v52 )
              {
LABEL_111:
                *(_WORD *)(v16 + 182) = v11 + v35[4];
LABEL_112:
                *(_QWORD *)v35 = *v51;
                *v51 = v35;
                v54 = (unsigned __int16)++*(_WORD *)(v16 + 186);
                if ( (unsigned __int16)v54 > *(_WORD *)(v4 + 22528) )
                {
                  v55 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x14u,
                      (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids,
                      (unsigned __int16)v54);
                  }
                  IppLogThrottledEvent((__int64)v55, v54, (volatile signed __int64 *)(v4 + 22520));
                  v21 = SpinLock;
                  goto LABEL_50;
                }
                v46 = SpinLock;
                goto LABEL_132;
              }
              while ( 1 )
              {
                v53 = *((_WORD *)v52 + 5);
                if ( v11 < v53 )
                  break;
                if ( v53 >= v11 )
                {
                  if ( v35[4] != *((_WORD *)v52 + 4) )
                    goto LABEL_125;
                  goto LABEL_119;
                }
                if ( *((unsigned __int16 *)v52 + 4) + (unsigned int)v53 > v11 )
                  goto LABEL_125;
                v51 = v52;
                v52 = (__int64 *)*v52;
                if ( !v52 )
                  goto LABEL_111;
              }
              if ( v11 + (unsigned int)(unsigned __int16)v35[4] <= v53 )
                goto LABEL_112;
            }
            else if ( NewIrql + (unsigned int)v39 <= v40 )
            {
LABEL_119:
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x13u,
                  (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids);
              }
              ExFreePoolWithTag(v35, 0);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v16 + 48));
              goto LABEL_40;
            }
LABEL_125:
            ExFreePoolWithTag(v35, 0);
            v46 = SpinLock;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids);
          }
          v21 = v46;
          goto LABEL_50;
        }
        goto LABEL_89;
      }
    }
    else if ( v11 || (*((_WORD *)v9 + 1) & 0x100) != 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_49;
      }
      v20 = 15;
      goto LABEL_48;
    }
    v23 = *(_DWORD *)(v16 + 108);
    v24 = DataLength + v11;
    if ( v23 != -1 )
    {
      if ( v24 != v23 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          AlignOffset[0] = v23 - v11;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids,
            DataLength,
            *(_QWORD *)AlignOffset);
        }
        goto LABEL_49;
      }
      goto LABEL_67;
    }
    v25 = *(unsigned __int16 *)(v16 + 180);
    *(_DWORD *)(v16 + 108) = v24;
    if ( v25 <= v24 && *(unsigned __int16 *)(v16 + 182) <= v24 )
    {
LABEL_67:
      v26 = v3->DataLength;
      goto LABEL_68;
    }
LABEL_89:
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_49;
    }
    v20 = 17;
    goto LABEL_48;
  }
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
  {
    goto LABEL_49;
  }
  v20 = 14;
LABEL_48:
  WPP_SF_(*((_QWORD *)v19 + 3), v20, (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids);
LABEL_49:
  v21 = (KSPIN_LOCK *)(v4 + 22408);
LABEL_50:
  IppDeleteFromReassemblySet(v21, v16, v15);
LABEL_40:
  v18 = *(_QWORD *)(a1 + 8);
  if ( v18 )
    *(_DWORD *)(v18 + 140) = -1073741285;
LABEL_42:
  *(_DWORD *)(a1 + 44) = 59;
}
