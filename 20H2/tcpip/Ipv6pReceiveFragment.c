/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C019AC68
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C019B5E0 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectFragmentIn @ 0x1C0125E1C (IppInspectFragmentIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146E60 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppCheckReassemblyQuota @ 0x1C01776A0 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C0177784 (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C0177AF4 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0178A84 (IppIncreaseReassemblySize.c)
 *     IppReassemblyFindLocation @ 0x1C0178F10 (IppReassemblyFindLocation.c)
 *     IppReassemblyInsertFragment @ 0x1C0179140 (IppReassemblyInsertFragment.c)
 *     IPsecVerifyFragment @ 0x1C0180054 (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C019A23C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C019A4FC (Ipv6pReassembleDatagram.c)
 */

_UNKNOWN **__fastcall Ipv6pReceiveFragment(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v5; // r14
  __int64 *v6; // r15
  __int64 v7; // rbp
  __int64 LockArray_high; // rcx
  __int64 v9; // rsi
  int v10; // esi
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v12; // r12
  __int16 v13; // ax
  unsigned __int16 v14; // r13
  __int16 v15; // di
  _DWORD *v16; // rax
  unsigned int *v17; // rsi
  int v18; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  KIRQL v20; // r15
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // r10
  unsigned int v24; // ecx
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // edx
  SIZE_T v30; // rax
  char *PoolWithTagPriority; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  SIZE_T v34; // r10
  SIZE_T v35; // r10
  _WORD *v36; // rcx
  __int64 *v37; // r13
  unsigned __int16 v38; // ax
  PVOID v39; // rax
  __int64 v40; // r8
  __int16 v41; // cx
  int v42; // [rsp+28h] [rbp-A0h]
  __int64 v43; // [rsp+60h] [rbp-68h] BYREF
  _DWORD *v44; // [rsp+68h] [rbp-60h]
  __int64 Location; // [rsp+70h] [rbp-58h]
  __int64 v46; // [rsp+78h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  PVOID P; // [rsp+D0h] [rbp+8h] BYREF
  __int64 *v49; // [rsp+D8h] [rbp+10h]
  SIZE_T v50; // [rsp+E0h] [rbp+18h]
  unsigned int *v51; // [rsp+E8h] [rbp+20h]

  result = &retaddr;
  v3 = (*(_BYTE *)(a1 + 176) & 4) == 0;
  v50 = *(_QWORD *)(a1 + 8);
  v2 = v50;
  LOBYTE(P) = 0;
  v5 = *(_QWORD *)(v50 + 8);
  v43 = 0LL;
  if ( !v3 )
  {
    *(_DWORD *)(v50 + 140) = -1073741250;
    return result;
  }
  v6 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v49 = v6;
  v7 = *(_QWORD *)(*v6 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(v7 + 20320) + 192 * LockArray_high;
  v44 = *(_DWORD **)(v6[113] + 8 * LockArray_high);
  ++*v44;
  v46 = v9;
  ++*(_DWORD *)(v9 + 132);
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    v10 = 13;
    v42 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
LABEL_5:
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, v42, 0);
    goto LABEL_62;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 8u, 0LL, 1u, 0);
  v12 = DataBuffer;
  if ( !DataBuffer )
  {
    v10 = 3;
    if ( *(_DWORD *)(v5 + 24) < 8u )
    {
      v42 = 0x4000000;
      goto LABEL_5;
    }
LABEL_62:
    ++v44[2];
    ++*(_DWORD *)(v46 + 140);
LABEL_63:
    if ( (byte_1C0208D8D & 0x10) != 0 && dword_1C0200D24 == 1 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_DROP,
        &MICROSOFT_TCPIP_PROVIDER,
        v10,
        2,
        *((_DWORD *)v49 + 2));
    result = *(_UNKNOWN ***)(a1 + 8);
    if ( result )
      *((_DWORD *)result + 35) = -1073741285;
    goto LABEL_68;
  }
  if ( !*DataBuffer )
  {
    v10 = 7;
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 1u, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_62;
  }
  v13 = *((_WORD *)DataBuffer + 1);
  v14 = __ROR2__(v13 & 0xF8FF, 8);
  if ( !*(_DWORD *)(v7 + 22516) && (v14 || (v13 & 0x100) != 0) )
  {
    v10 = 1;
    goto LABEL_62;
  }
  if ( (int)IppInspectFragmentIn(
              41,
              *(_QWORD *)(a1 + 256),
              *(_QWORD *)(a1 + 208),
              *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL),
              *(_BYTE *)(a1 + 16) & 1,
              *(_DWORD *)(a1 + 48),
              *((_DWORD *)v12 + 1),
              v14,
              *(_DWORD *)(v5 + 24) - 8,
              v2) >= 1 )
  {
    v10 = 2;
    goto LABEL_62;
  }
  v15 = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 8u);
  *(_DWORD *)(a1 + 48) += 8;
  if ( !v14 && (*((_WORD *)v12 + 1) & 0x100) == 0 )
  {
    *(_BYTE *)(a1 + 179) |= 1u;
    v16 = v44;
    *(_WORD *)(a1 + 282) = v15;
    ++v16[1];
    ++*(_DWORD *)(v9 + 136);
    result = (_UNKNOWN **)*v12;
    *(_DWORD *)(a1 + 44) = (_DWORD)result;
    return result;
  }
  v17 = *(unsigned int **)(a1 + 272);
  v18 = *((_DWORD *)v12 + 1);
  v51 = v17;
  v19 = Ipv6pFragmentLookup(v6, v18, v17, (KIRQL *)&P);
  v20 = (unsigned __int8)P;
  v21 = (__int64)v19;
  if ( v19 )
  {
    if ( LODWORD(v19[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v19[8].Linkage.Blink) = 0;
  }
  else
  {
    v21 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v7 + 22408),
            *(void **)(a1 + 272),
            (__int64)v49,
            *((unsigned int *)v12 + 1),
            (KIRQL)P);
    if ( !v21 )
    {
      v10 = 3;
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_62;
    }
    *(_DWORD *)(v21 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v50, *(_QWORD *)(v21 + 208)) < 0
    && (byte_1C0208D8C & 0x20) != 0
    && dword_1C0200D24 == 1 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *((_DWORD *)v49 + 2),
      23);
  }
  v23 = v50;
  *(_DWORD *)(v21 + 184) |= *(_DWORD *)(v50 + 136) & 0xFFF00003;
  v24 = *v17;
  v10 = 3;
  *(_DWORD *)(v21 + 184) |= 1 << ((v24 >> 12) & 3);
  if ( *(_DWORD *)(v5 + 24) + (unsigned int)v14 > 0xFFFF )
  {
    v10 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)v21);
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
    goto LABEL_62;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v21 + 192), v23, *(_DWORD *)(v7 + 24), v51 + 2, v51 + 6) < 0 )
  {
    v10 = 8;
LABEL_37:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)v21);
    goto LABEL_63;
  }
  v25 = *(_DWORD *)(v5 + 24);
  if ( v25 )
  {
    if ( (*((_WORD *)v12 + 1) & 0x100) != 0 )
    {
      if ( (v25 & 7) != 0 )
      {
        v10 = 6;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)v21);
        IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, 0x4000000, 0);
        goto LABEL_62;
      }
      v29 = *(_DWORD *)(v21 + 140);
      if ( v29 == -1 || v25 + (unsigned int)v14 <= v29 )
        goto LABEL_48;
LABEL_54:
      v10 = 11;
      goto LABEL_37;
    }
  }
  else if ( v14 || (*((_WORD *)v12 + 1) & 0x100) != 0 )
  {
    v10 = 9;
    goto LABEL_37;
  }
  v26 = *(_DWORD *)(v21 + 140);
  v27 = v14 + v25;
  if ( v26 == -1 )
  {
    v28 = *(unsigned __int16 *)(v21 + 84);
    *(_DWORD *)(v21 + 140) = v27;
    if ( v28 <= v27 && *(unsigned __int16 *)(v21 + 86) <= v27 )
      goto LABEL_48;
    goto LABEL_54;
  }
  if ( v27 != v26 )
  {
    v10 = 10;
    goto LABEL_37;
  }
LABEL_48:
  Location = IppReassemblyFindLocation(v7, v21, v14, *(_WORD *)(v5 + 24), v20);
  if ( !Location )
  {
    v10 = 12;
    goto LABEL_63;
  }
  v50 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v5 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v30 = v50 + 16;
  if ( v50 >= 0xFFFFFFFFFFFFFFF0uLL || v30 + *(unsigned int *)(v5 + 24) < v30 )
    goto LABEL_61;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  v30 + *(unsigned int *)(v5 + 24),
                                  0x65725049u,
                                  LowPoolPriority);
  P = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v32,
        L"shim for IPv6 reassembly (IPNG)");
LABEL_61:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)v21);
    goto LABEL_62;
  }
  v33 = *(unsigned int *)(v5 + 24);
  v34 = v50 + 16;
  *((_WORD *)PoolWithTagPriority + 13) = 0;
  v35 = (SIZE_T)&PoolWithTagPriority[v34];
  *((_DWORD *)PoolWithTagPriority + 14) = v33;
  v50 = v35;
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  *((_DWORD *)PoolWithTagPriority + 15) = v35 & 0xFFF;
  *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v35 & 0xFFF) + v33 + 4095) >> 12) + 6);
  *((_QWORD *)PoolWithTagPriority + 6) = v35 & 0xFFFFFFFFFFFFF000uLL;
  MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
  v36 = P;
  *((_WORD *)P + 4) = *(_WORD *)(v5 + 24);
  *(_QWORD *)v36 = 0LL;
  v36[5] = v14;
  v37 = (__int64 *)Location;
  if ( Location == v21 + 96 )
  {
    *(_BYTE *)(v21 + 190) = *v12;
    *(_DWORD *)(v21 + 224) = *(unsigned __int16 *)(v7 + 40) + (unsigned __int16)__ROR2__(*((_WORD *)v51 + 2), 8);
    *(_DWORD *)(v21 + 216) = *(_DWORD *)(a1 + 308);
    *(_BYTE *)(v21 + 220) = *(_BYTE *)(a1 + 304);
    v38 = *(_WORD *)(a1 + 48) - 48;
    *(_WORD *)(v21 + 136) = v38;
    if ( v38 )
    {
      v39 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v38, 0x65725049u, LowPoolPriority);
      *(_QWORD *)(v21 + 128) = v39;
      if ( !v39 )
      {
        if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v40,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)v21);
        ExFreePoolWithTag(P, 0);
        goto LABEL_62;
      }
      IppIncreaseReassemblySize(v7 + 22408, v21, *(unsigned __int16 *)(v21 + 136), *(unsigned __int16 *)(v21 + 136));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v5 + 32),
        (unsigned int)(*(_DWORD *)(v5 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        *(_QWORD *)(v21 + 128),
        *(unsigned __int16 *)(v21 + 136),
        &v43);
      v41 = *(_WORD *)(a1 + 282);
    }
    else
    {
      v41 = 6;
    }
    *(_WORD *)(v21 + 188) = v41;
    *(_QWORD *)(v21 + 144) = **(_QWORD **)(a1 + 272);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v5 + 32), *(unsigned int *)(v5 + 40), v50, *(unsigned int *)(v5 + 24), &v43);
  IppReassemblyInsertFragment(v21, v37, (__int64)P);
  IppIncreaseReassemblySize(v7 + 22408, v21, *(_DWORD *)(v5 + 24) + 256, *(_DWORD *)(v5 + 24));
  if ( *(unsigned __int16 *)(v21 + 84) == *(_DWORD *)(v21 + 140) )
    Ipv6pReassembleDatagram(a1, v21, v20);
  else
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v7 + 22408), v21, v20);
  result = *(_UNKNOWN ***)(a1 + 8);
  *((_DWORD *)result + 35) = -1073741248;
LABEL_68:
  *(_DWORD *)(a1 + 44) = 59;
  return result;
}
