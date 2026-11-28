/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C0199E98
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C019A7F0 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectFragmentIn @ 0x1C0125300 (IppInspectFragmentIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146220 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppCheckReassemblyQuota @ 0x1C01768C0 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C01769A4 (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C0176D10 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0177C94 (IppIncreaseReassemblySize.c)
 *     IppReassemblyFindLocation @ 0x1C0178120 (IppReassemblyFindLocation.c)
 *     IppReassemblyInsertFragment @ 0x1C0178350 (IppReassemblyInsertFragment.c)
 *     IPsecVerifyFragment @ 0x1C017F214 (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C019948C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 */

_UNKNOWN **__fastcall Ipv6pReceiveFragment(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // r13
  bool v3; // zf
  __int64 v5; // r14
  __int64 *v6; // rbx
  __int64 v7; // rbp
  __int64 LockArray_high; // rcx
  __int64 v9; // rsi
  int v10; // esi
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v12; // r12
  __int64 v13; // r9
  __int16 v14; // dx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r9
  char *v18; // rax
  int v19; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  KIRQL v21; // r15
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // r8
  char *v25; // r9
  int v26; // ecx
  unsigned __int16 v27; // r8
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // edx
  SIZE_T v32; // r13
  SIZE_T v33; // rax
  char *PoolWithTagPriority; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  struct _MDL *v37; // rcx
  int v38; // r8d
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rax
  __int16 v41; // r13
  _WORD *v42; // rcx
  unsigned __int16 v43; // ax
  PVOID v44; // rax
  __int64 v45; // r8
  int v46; // [rsp+28h] [rbp-A0h]
  char v47; // [rsp+28h] [rbp-A0h]
  int v48; // [rsp+28h] [rbp-A0h]
  int v49; // [rsp+30h] [rbp-98h]
  int v50; // [rsp+38h] [rbp-90h]
  int v51; // [rsp+48h] [rbp-80h]
  __int64 v52; // [rsp+60h] [rbp-68h] BYREF
  _DWORD *v53; // [rsp+68h] [rbp-60h]
  char *v54; // [rsp+70h] [rbp-58h]
  __int64 v55; // [rsp+78h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  _WORD *NewIrql; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int16 v58; // [rsp+D8h] [rbp+10h]
  __int64 *Location; // [rsp+E0h] [rbp+18h]
  __int64 *v60; // [rsp+E8h] [rbp+20h]

  result = &retaddr;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 176) & 4) == 0;
  LOBYTE(NewIrql) = 0;
  v5 = *(_QWORD *)(v2 + 8);
  v52 = 0LL;
  if ( !v3 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return result;
  }
  v6 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v60 = v6;
  v7 = *(_QWORD *)(*v6 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(v7 + 18216) + 192 * LockArray_high;
  v53 = *(_DWORD **)(v6[113] + 8 * LockArray_high);
  ++*v53;
  v55 = v9;
  ++*(_DWORD *)(v9 + 132);
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    v10 = 13;
    v46 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
LABEL_5:
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, v46, 0);
    goto LABEL_61;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 8u, 0LL, 1u, 0);
  v12 = DataBuffer;
  if ( !DataBuffer )
  {
    v10 = 3;
    if ( *(_DWORD *)(v5 + 24) < 8u )
    {
      v46 = 0x4000000;
      goto LABEL_5;
    }
LABEL_61:
    ++v53[2];
    ++*(_DWORD *)(v55 + 140);
LABEL_62:
    if ( (byte_1C0206D4D & 0x10) != 0 && dword_1C01FECA4 == 1 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_DROP,
        &MICROSOFT_TCPIP_PROVIDER,
        v10,
        2,
        *((_DWORD *)v60 + 2));
    result = *(_UNKNOWN ***)(a1 + 8);
    if ( result )
      *((_DWORD *)result + 35) = -1073741285;
    goto LABEL_67;
  }
  if ( !*DataBuffer )
  {
    v10 = 7;
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 1u, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_61;
  }
  if ( !*(_DWORD *)(v7 + 20412) )
  {
    v10 = 1;
    goto LABEL_61;
  }
  v13 = *(_QWORD *)(a1 + 216);
  v14 = *((_WORD *)DataBuffer + 1) & 0xF8FF;
  v15 = *(_QWORD *)(a1 + 208);
  v51 = *(_DWORD *)(v5 + 24) - 8;
  v50 = *((_DWORD *)DataBuffer + 1);
  v49 = *(_DWORD *)(a1 + 48);
  v16 = *(_DWORD *)(v13 + 24);
  v17 = *(_QWORD *)(v13 + 8);
  v47 = *(_BYTE *)(a1 + 16) & 1;
  v58 = __ROR2__(v14, 8);
  if ( (int)IppInspectFragmentIn(41, *(_QWORD *)(a1 + 256), v15, v17, v16, v47, v49, v50, v58, v51, v2) >= 1 )
  {
    v10 = 2;
    goto LABEL_61;
  }
  LOWORD(Location) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 8u);
  v18 = *(char **)(a1 + 272);
  *(_DWORD *)(a1 + 48) += 8;
  v19 = *((_DWORD *)v12 + 1);
  v54 = v18;
  v20 = Ipv6pFragmentLookup(v6, v19, v18, (KIRQL *)&NewIrql);
  v21 = (unsigned __int8)NewIrql;
  v22 = (__int64)v20;
  if ( v20 )
  {
    v23 = (__int64)v60;
    if ( LODWORD(v20[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v20[8].Linkage.Blink) = 0;
  }
  else
  {
    if ( !v58 && (*((_WORD *)v12 + 1) & 0x100) == 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 20304), (KIRQL)NewIrql);
      *(_WORD *)(a1 + 282) = (_WORD)Location;
      ++v53[1];
      ++*(_DWORD *)(v9 + 136);
      result = (_UNKNOWN **)*v12;
      *(_DWORD *)(a1 + 44) = (_DWORD)result;
      return result;
    }
    v23 = (__int64)v60;
    v22 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v7 + 20304),
            *(void **)(a1 + 272),
            (__int64)v60,
            *((unsigned int *)v12 + 1),
            (KIRQL)NewIrql);
    if ( !v22 )
    {
      v10 = 3;
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v24,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_61;
    }
    *(_DWORD *)(v22 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v2, *(_QWORD *)(v22 + 208)) < 0
    && (byte_1C0206D4C & 0x20) != 0
    && dword_1C01FECA4 == 1 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *(_DWORD *)(v23 + 8),
      23);
  }
  v10 = 3;
  v25 = v54;
  *(_DWORD *)(v22 + 184) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
  *(_DWORD *)(v22 + 184) |= 1 << ((*(_DWORD *)v25 >> 12) & 3);
  if ( *(_DWORD *)(v5 + 24) + (unsigned int)v58 > 0xFFFF )
  {
    v10 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), (_DWORD *)v22);
    v48 = _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6);
LABEL_33:
    IppSendError(0, (__int64)Ipv6Global, a1, 4u, 0, v48, 0);
    goto LABEL_61;
  }
  if ( (int)IPsecVerifyFragment(
              (__int64 *)(v22 + 192),
              v2,
              *(_DWORD *)(v7 + 24),
              (unsigned int *)v25 + 2,
              (unsigned int *)v25 + 6) < 0 )
  {
    v10 = 8;
LABEL_36:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), (_DWORD *)v22);
    goto LABEL_62;
  }
  v26 = *(_DWORD *)(v5 + 24);
  v27 = v58;
  if ( v26 )
  {
    if ( (*((_WORD *)v12 + 1) & 0x100) != 0 )
    {
      if ( (v26 & 7) != 0 )
      {
        v10 = 6;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), (_DWORD *)v22);
        v48 = 0x4000000;
        goto LABEL_33;
      }
      v31 = *(_DWORD *)(v22 + 140);
      if ( v31 == -1 || v26 + (unsigned int)v58 <= v31 )
        goto LABEL_47;
LABEL_53:
      v10 = 11;
      goto LABEL_36;
    }
  }
  else if ( v58 || (*((_WORD *)v12 + 1) & 0x100) != 0 )
  {
    v10 = 9;
    goto LABEL_36;
  }
  v28 = *(_DWORD *)(v22 + 140);
  v29 = v58 + v26;
  if ( v28 == -1 )
  {
    v30 = *(unsigned __int16 *)(v22 + 84);
    *(_DWORD *)(v22 + 140) = v29;
    if ( v30 <= v29 && *(unsigned __int16 *)(v22 + 86) <= v29 )
      goto LABEL_47;
    goto LABEL_53;
  }
  if ( v29 != v28 )
  {
    v10 = 10;
    goto LABEL_36;
  }
LABEL_47:
  Location = (__int64 *)IppReassemblyFindLocation(v7, v22, v27, *(_WORD *)(v5 + 24), v21);
  if ( !Location )
  {
    v10 = 12;
    goto LABEL_62;
  }
  v32 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v5 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v33 = v32 + 16;
  if ( v32 >= 0xFFFFFFFFFFFFFFF0uLL || v33 + *(unsigned int *)(v5 + 24) < v33 )
    goto LABEL_60;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  v33 + *(unsigned int *)(v5 + 24),
                                  0x65725049u,
                                  LowPoolPriority);
  NewIrql = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v35,
        L"shim for IPv6 reassembly (IPNG)");
LABEL_60:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), (_DWORD *)v22);
    goto LABEL_61;
  }
  v36 = *(unsigned int *)(v5 + 24);
  v37 = (struct _MDL *)(PoolWithTagPriority + 16);
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  *((_WORD *)PoolWithTagPriority + 13) = 0;
  v54 = &PoolWithTagPriority[v32 + 16];
  *((_DWORD *)PoolWithTagPriority + 14) = v36;
  v38 = ((_WORD)PoolWithTagPriority + (_WORD)v32 + 16) & 0xFFF;
  v39 = ((unsigned __int64)(((_WORD)PoolWithTagPriority + (_WORD)v32 + 16) & 0xFFF) + v36 + 4095) >> 12;
  v40 = (unsigned __int64)&PoolWithTagPriority[v32 + 16] & 0xFFFFFFFFFFFFF000uLL;
  v37->ByteOffset = v38;
  v41 = 6;
  v37->StartVa = (PVOID)v40;
  v37->Size = 8 * (v39 + 6);
  MmBuildMdlForNonPagedPool(v37);
  v42 = NewIrql;
  NewIrql[4] = *(_WORD *)(v5 + 24);
  v42[5] = v58;
  *(_QWORD *)v42 = 0LL;
  if ( Location == (__int64 *)(v22 + 96) )
  {
    *(_BYTE *)(v22 + 190) = *v12;
    *(_DWORD *)(v22 + 216) = *(_DWORD *)(a1 + 308);
    *(_BYTE *)(v22 + 220) = *(_BYTE *)(a1 + 304);
    v43 = *(_WORD *)(a1 + 48) - 48;
    *(_WORD *)(v22 + 136) = v43;
    if ( v43 )
    {
      v44 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v43, 0x65725049u, LowPoolPriority);
      *(_QWORD *)(v22 + 128) = v44;
      if ( !v44 )
      {
        if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v45,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), (_DWORD *)v22);
        ExFreePoolWithTag(NewIrql, 0);
        goto LABEL_61;
      }
      IppIncreaseReassemblySize(v7 + 20304, v22, *(unsigned __int16 *)(v22 + 136), *(unsigned __int16 *)(v22 + 136));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v5 + 32),
        (unsigned int)(*(_DWORD *)(v5 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        *(_QWORD *)(v22 + 128),
        *(unsigned __int16 *)(v22 + 136),
        &v52);
      v41 = *(_WORD *)(a1 + 282);
    }
    *(_WORD *)(v22 + 188) = v41;
    *(_QWORD *)(v22 + 144) = **(_QWORD **)(a1 + 272);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v5 + 32), *(unsigned int *)(v5 + 40), v54, *(unsigned int *)(v5 + 24), &v52);
  IppReassemblyInsertFragment(v22, Location, (__int64)NewIrql);
  IppIncreaseReassemblySize(v7 + 20304, v22, *(_DWORD *)(v5 + 24) + 256, *(_DWORD *)(v5 + 24));
  if ( *(unsigned __int16 *)(v22 + 84) == *(_DWORD *)(v22 + 140) )
    Ipv6pReassembleDatagram(a1, v22, v21);
  else
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v7 + 20304), v22, v21);
  result = *(_UNKNOWN ***)(a1 + 8);
  *((_DWORD *)result + 35) = -1073741248;
LABEL_67:
  *(_DWORD *)(a1 + 44) = 59;
  return result;
}
