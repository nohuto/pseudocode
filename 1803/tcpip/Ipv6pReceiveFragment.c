/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C0189FAC
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C018ABF0 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppLogThrottledEvent @ 0x1C0094D6C (IppLogThrottledEvent.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppInspectFragmentIn @ 0x1C011E394 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C0169690 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C0169760 (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C0169A28 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C016A724 (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C0171BF4 (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C01896D4 (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // r15
  struct _NET_BUFFER *v3; // r13
  __int64 v4; // rbp
  __int64 LockArray_high; // rcx
  _DWORD *v6; // r14
  __int64 v7; // rbx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v9; // r12
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int16 v13; // r14
  int v14; // eax
  __int64 v15; // r9
  _QWORD *v16; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  KIRQL v18; // r15
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // rax
  PDEVICE_OBJECT v22; // rcx
  unsigned __int16 v23; // dx
  KSPIN_LOCK *v24; // rcx
  int DataLength; // ecx
  int v26; // r8d
  unsigned int v27; // r9d
  unsigned int v28; // eax
  SIZE_T v29; // rdx
  SIZE_T v30; // rax
  __int64 v31; // r9
  SIZE_T v32; // rdx
  KSPIN_LOCK *v33; // rax
  __int64 v34; // r8
  SIZE_T v35; // r8
  SIZE_T v36; // rcx
  char *PoolWithTagPriority; // rax
  _WORD *v38; // r14
  __int64 v39; // r9
  PKSPIN_LOCK v40; // r10
  int v41; // r9d
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // r8
  unsigned __int16 v44; // ax
  unsigned __int16 v45; // ax
  PVOID v46; // rax
  __int64 v47; // r8
  KSPIN_LOCK *v48; // rcx
  unsigned int v49; // r8d
  KSPIN_LOCK *v50; // rbp
  __int16 v51; // cx
  __int64 v52; // rcx
  unsigned __int16 v53; // ax
  unsigned __int16 v54; // dx
  _QWORD *v55; // r9
  __int64 *v56; // rdx
  unsigned __int16 v57; // ax
  __int64 v58; // rdx
  PDEVICE_OBJECT v59; // rcx
  UINT AlignOffset[2]; // [rsp+20h] [rbp-B8h]
  char v61; // [rsp+28h] [rbp-B0h]
  int v62; // [rsp+30h] [rbp-A8h]
  int v63; // [rsp+38h] [rbp-A0h]
  int v64; // [rsp+48h] [rbp-90h]
  __int64 v65; // [rsp+60h] [rbp-78h]
  __int64 *v66; // [rsp+68h] [rbp-70h]
  __int64 v67; // [rsp+70h] [rbp-68h]
  _DWORD *v68; // [rsp+78h] [rbp-60h]
  unsigned __int64 v69; // [rsp+78h] [rbp-60h]
  _BYTE v70[88]; // [rsp+80h] [rbp-58h] BYREF
  int NewIrql; // [rsp+E0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v73; // [rsp+F0h] [rbp+18h]
  _DWORD *v74; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v67 = v2;
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v66 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v4 = *(_QWORD *)(*v66 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_DWORD **)(v66[109] + 8 * LockArray_high);
  v7 = *(_QWORD *)(v4 + 18208) + 192 * LockArray_high;
  v74 = v6;
  ++*v6;
  v65 = v7;
  ++*(_DWORD *)(v7 + 132);
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_33;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  v9 = DataBuffer;
  if ( !DataBuffer )
  {
    if ( v3->DataLength < 8 )
      IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
    goto LABEL_33;
  }
  if ( !*DataBuffer )
  {
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 1u, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_33;
  }
  if ( !*(_DWORD *)(v4 + 20524) )
  {
LABEL_33:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids);
    }
    ++v6[2];
    ++*(_DWORD *)(v7 + 140);
    goto LABEL_38;
  }
  v10 = *(_QWORD *)(a1 + 216);
  v11 = *(_QWORD *)(a1 + 208);
  v12 = *(_QWORD *)(a1 + 256);
  v64 = v3->DataLength - 8;
  v13 = __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8);
  v63 = *((_DWORD *)DataBuffer + 1);
  v62 = *(_DWORD *)(a1 + 48);
  v14 = *(_DWORD *)(v10 + 24);
  v15 = *(_QWORD *)(v10 + 8);
  v61 = *(_BYTE *)(a1 + 16) & 1;
  v73 = v13;
  if ( (int)IppInspectFragmentIn(41, v12, v11, v15, v14, v61, v62, v63, v13, v64, v2) >= 1 )
  {
LABEL_32:
    v6 = v74;
    goto LABEL_33;
  }
  LOWORD(SpinLock) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer(v3, 8u);
  v16 = *(_QWORD **)(a1 + 272);
  *(_DWORD *)(a1 + 48) += 8;
  v68 = v16;
  v17 = Ipv6pFragmentLookup(v66, *((_DWORD *)v9 + 1), v16, (KIRQL *)&NewIrql);
  v18 = NewIrql;
  v19 = (__int64)v17;
  if ( v17 )
  {
    if ( LODWORD(v17[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v17[8].Linkage.Blink) = 0;
  }
  else
  {
    if ( !v13 && (*((_WORD *)v9 + 1) & 0x100) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 20416));
      *(_WORD *)(a1 + 282) = (_WORD)SpinLock;
      ++v74[1];
      ++*(_DWORD *)(v65 + 136);
      *(_DWORD *)(a1 + 44) = *v9;
      return;
    }
    v19 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v4 + 20416),
            *(void **)(a1 + 272),
            (__int64)v66,
            *((unsigned int *)v9 + 1),
            NewIrql);
    if ( !v19 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v20,
          L"IPv6 reassembly structure (IPNG)");
      }
      goto LABEL_20;
    }
    *(_DWORD *)(v19 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v67, *(_QWORD *)(v19 + 208)) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids);
  }
  *(_DWORD *)(v19 + 176) |= *(_DWORD *)(v67 + 136) & 0xFFF00003;
  *(_DWORD *)(v19 + 176) |= 1 << ((*v68 >> 12) & 3);
  NewIrql = v13;
  if ( v3->DataLength + v13 > 0xFFFF )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 20416), (_DWORD *)v19);
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
LABEL_31:
    v7 = v65;
    goto LABEL_32;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v19 + 192), v67, *(_DWORD *)(v4 + 24), v68 + 2, v68 + 6) >= 0 )
  {
    DataLength = v3->DataLength;
    if ( DataLength )
    {
      if ( (*((_WORD *)v9 + 1) & 0x100) != 0 )
      {
        if ( (DataLength & 7) != 0 )
        {
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v4 + 20416), (_DWORD *)v19);
          IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
          goto LABEL_31;
        }
        v49 = *(_DWORD *)(v19 + 108);
        v29 = v3->DataLength;
        if ( v49 == -1 || DataLength + (unsigned int)v13 <= v49 )
        {
LABEL_66:
          v30 = MmSizeOfMdl((PVOID)0xFFF, v29);
          v31 = -1LL;
          v32 = -1LL;
          v33 = (KSPIN_LOCK *)((v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          SpinLock = v33;
          if ( (unsigned __int64)v33 < 0xFFFFFFFFFFFFFFF0uLL )
            v32 = (SIZE_T)(v33 + 2);
          v34 = (unsigned __int64)v33 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
          if ( (unsigned __int64)(v33 + 2) >= 0x10 )
          {
            v35 = v32;
            v36 = v32 + v3->DataLength;
            if ( v36 >= v32 )
              v31 = v32 + v3->DataLength;
            v32 = v31;
            v34 = v36 < v35 ? 0xC0000095 : 0;
          }
          if ( (int)v34 < 0
            || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                                (POOL_TYPE)512,
                                                v32,
                                                0x65725049u,
                                                LowPoolPriority),
                (v38 = PoolWithTagPriority) == 0LL) )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
            {
              McTemplateK0z(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v34,
                L"shim for IPv6 reassembly (IPNG)");
            }
            v48 = (KSPIN_LOCK *)(v4 + 20416);
            goto LABEL_82;
          }
          v39 = v3->DataLength;
          v40 = SpinLock;
          *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
          *((_WORD *)PoolWithTagPriority + 13) = 0;
          v69 = (unsigned __int64)v40 + (_QWORD)PoolWithTagPriority + 16;
          *((_DWORD *)PoolWithTagPriority + 14) = v39;
          *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v69 & 0xFFF) + v39 + 4095) >> 12) + 6);
          *((_QWORD *)PoolWithTagPriority + 6) = v69 & 0xFFFFFFFFFFFFF000uLL;
          *((_DWORD *)PoolWithTagPriority + 15) = v69 & 0xFFF;
          MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
          v41 = v3->DataLength;
          SpinLock = (PKSPIN_LOCK)(v4 + 20416);
          IppIncreaseReassemblySize(v4 + 20416, v19, v41 + 256, v41);
          v42 = *((_WORD *)&v3->NetBufferHeader.Link + 12);
          v43 = v73;
          v38[4] = v42;
          v38[5] = v43;
          *(_QWORD *)v38 = 0LL;
          v44 = *(_WORD *)(v19 + 180);
          if ( v43 == v44 )
          {
            if ( *(_QWORD *)(v19 + 112) )
            {
              v50 = SpinLock;
              **(_QWORD **)(v19 + 120) = v38;
            }
            else
            {
              *(_QWORD *)(v19 + 112) = v38;
              *(_BYTE *)(v19 + 188) = *v9;
              *(_DWORD *)(v19 + 216) = *(_DWORD *)(a1 + 308);
              *(_BYTE *)(v19 + 220) = *(_BYTE *)(a1 + 304);
              v45 = *(_WORD *)(a1 + 48) - 48;
              *(_WORD *)(v19 + 104) = v45;
              if ( v45 )
              {
                v46 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v45, 0x65725049u, LowPoolPriority);
                *(_QWORD *)(v19 + 96) = v46;
                if ( !v46 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                  {
                    McTemplateK0z(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v47,
                      L"space for IPv6 reassembly unfragmentable data (IPNG)");
                  }
                  v48 = SpinLock;
LABEL_82:
                  IppDeleteFromReassemblySet(v48, (_DWORD *)v19);
LABEL_20:
                  v7 = v65;
                  v6 = v74;
                  goto LABEL_33;
                }
                v50 = SpinLock;
                IppIncreaseReassemblySize(
                  (__int64)SpinLock,
                  v19,
                  *(unsigned __int16 *)(v19 + 104),
                  *(unsigned __int16 *)(v19 + 104));
                RtlCopyMdlToBuffer(
                  v3->MdlChain,
                  v3->DataOffset - *(_DWORD *)(a1 + 48) + 40LL,
                  *(_QWORD *)(v19 + 96),
                  *(unsigned __int16 *)(v19 + 104),
                  v70);
                v51 = *(_WORD *)(a1 + 282);
              }
              else
              {
                v50 = SpinLock;
                v51 = 6;
              }
              *(_WORD *)(v19 + 184) = v51;
              *(_QWORD *)(v19 + 136) = **(_QWORD **)(a1 + 272);
            }
            *(_QWORD *)(v19 + 120) = v38;
            *(_WORD *)(v19 + 180) += *((_WORD *)&v3->NetBufferHeader.Link + 12);
            v52 = *(_QWORD *)(v19 + 128);
            if ( !v52 )
              goto LABEL_130;
            while ( 1 )
            {
              v53 = *(_WORD *)(v52 + 10);
              v54 = *(_WORD *)(v19 + 180);
              if ( v53 != v54 )
                break;
              **(_QWORD **)(v19 + 120) = v52;
              *(_QWORD *)(v19 + 120) = v52;
              *(_WORD *)(v19 + 180) += *(_WORD *)(v52 + 8);
              *(_QWORD *)(v19 + 128) = *(_QWORD *)v52;
              *(_QWORD *)v52 = 0LL;
              --*(_WORD *)(v19 + 186);
              v52 = *(_QWORD *)(v19 + 128);
              if ( !v52 )
                goto LABEL_130;
            }
            if ( v53 > v54 )
            {
LABEL_130:
              RtlCopyMdlToBuffer(v3->MdlChain, v3->DataOffset, v69, v3->DataLength, v70);
              if ( *(unsigned __int16 *)(v19 + 180) == *(_DWORD *)(v19 + 108) )
                Ipv6pReassembleDatagram(a1, v19, v18);
              else
                IppCheckReassemblyQuota(v50, v19, v18);
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
              goto LABEL_40;
            }
          }
          else
          {
            if ( v43 > v44 )
            {
              v55 = (_QWORD *)(v19 + 128);
              v56 = *(__int64 **)(v19 + 128);
              if ( !v56 )
              {
LABEL_109:
                *(_WORD *)(v19 + 182) = v43 + v38[4];
LABEL_110:
                *(_QWORD *)v38 = *v55;
                *v55 = v38;
                v58 = (unsigned __int16)++*(_WORD *)(v19 + 186);
                if ( (unsigned __int16)v58 > *(_WORD *)(v4 + 20536) )
                {
                  v59 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0x14u,
                      (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids,
                      (unsigned __int16)v58);
                  }
                  IppLogThrottledEvent((__int64)v59, v58, (volatile signed __int64 *)(v4 + 20528));
                  v24 = SpinLock;
                  goto LABEL_48;
                }
                v50 = SpinLock;
                goto LABEL_130;
              }
              while ( 1 )
              {
                v57 = *((_WORD *)v56 + 5);
                if ( v43 < v57 )
                  break;
                if ( v57 >= v43 )
                {
                  if ( v38[4] != *((_WORD *)v56 + 4) )
                    goto LABEL_123;
                  goto LABEL_117;
                }
                if ( *((unsigned __int16 *)v56 + 4) + (unsigned int)v57 > v43 )
                  goto LABEL_123;
                v55 = v56;
                v56 = (__int64 *)*v56;
                if ( !v56 )
                  goto LABEL_109;
              }
              if ( v43 + (unsigned int)(unsigned __int16)v38[4] <= v57 )
                goto LABEL_110;
            }
            else if ( NewIrql + (unsigned int)v42 <= v44 )
            {
LABEL_117:
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x13u,
                  (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids);
              }
              ExFreePoolWithTag(v38, 0);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 48));
              goto LABEL_38;
            }
LABEL_123:
            ExFreePoolWithTag(v38, 0);
            v50 = SpinLock;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids);
          }
          v24 = v50;
          goto LABEL_48;
        }
        goto LABEL_87;
      }
    }
    else if ( v13 || (*((_WORD *)v9 + 1) & 0x100) != 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_47;
      }
      v23 = 15;
      goto LABEL_46;
    }
    v26 = *(_DWORD *)(v19 + 108);
    v27 = v13 + DataLength;
    if ( v26 != -1 )
    {
      if ( v27 != v26 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          AlignOffset[0] = v26 - v13;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids,
            DataLength,
            *(_QWORD *)AlignOffset);
        }
        goto LABEL_47;
      }
      goto LABEL_65;
    }
    v28 = *(unsigned __int16 *)(v19 + 180);
    *(_DWORD *)(v19 + 108) = v27;
    if ( v28 <= v27 && *(unsigned __int16 *)(v19 + 182) <= v27 )
    {
LABEL_65:
      v29 = v3->DataLength;
      goto LABEL_66;
    }
LABEL_87:
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_47;
    }
    v23 = 17;
    goto LABEL_46;
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
  {
    goto LABEL_47;
  }
  v23 = 14;
LABEL_46:
  WPP_SF_(*((_QWORD *)v22 + 3), v23, (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids);
LABEL_47:
  v24 = (KSPIN_LOCK *)(v4 + 20416);
LABEL_48:
  IppDeleteFromReassemblySet(v24, (_DWORD *)v19);
LABEL_38:
  v21 = *(_QWORD *)(a1 + 8);
  if ( v21 )
    *(_DWORD *)(v21 + 140) = -1073741285;
LABEL_40:
  *(_DWORD *)(a1 + 44) = 59;
}
