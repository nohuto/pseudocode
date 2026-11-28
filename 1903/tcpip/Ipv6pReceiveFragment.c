/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C01AC7C8
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C01AD0E0 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IppCreateInReassemblySet @ 0x1C00C74A8 (IppCreateInReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C00C7D34 (IppIncreaseReassemblySize.c)
 *     IppReassemblyInsertFragment @ 0x1C00C7D8C (IppReassemblyInsertFragment.c)
 *     IppReassemblyFindLocation @ 0x1C00C7DC0 (IppReassemblyFindLocation.c)
 *     IPsecVerifyFragment @ 0x1C00C7E08 (IPsecVerifyFragment.c)
 *     IppInspectFragmentIn @ 0x1C00C8050 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C00C819C (IppCheckReassemblyQuota.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     IppDeleteFromReassemblySet @ 0x1C0194168 (IppDeleteFromReassemblySet.c)
 *     Ipv6pFragmentLookup @ 0x1C01ABE5C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC12C (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // r13
  __int64 v3; // r14
  __int64 *v4; // rbx
  __int64 v5; // rbp
  unsigned int LockArray_high; // eax
  __int64 v7; // rsi
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v9; // r12
  unsigned int v10; // esi
  __int64 v11; // r9
  __int16 v12; // dx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r9
  _QWORD *v16; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  KIRQL v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // r8
  int v22; // ecx
  __int64 v23; // r8
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edx
  SIZE_T v28; // r13
  SIZE_T v29; // rax
  char *PoolWithTagPriority; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // r9
  unsigned __int64 v34; // r10
  _WORD *v35; // r13
  __int16 v36; // r12
  unsigned __int16 v37; // ax
  PVOID v38; // rax
  __int64 v39; // r8
  char Arg2a; // [rsp+28h] [rbp-B0h]
  unsigned int Arg2; // [rsp+28h] [rbp-B0h]
  int v42; // [rsp+30h] [rbp-A8h]
  int v43; // [rsp+38h] [rbp-A0h]
  int v44; // [rsp+48h] [rbp-90h]
  _DWORD *v45; // [rsp+60h] [rbp-78h]
  _DWORD *v46; // [rsp+68h] [rbp-70h]
  unsigned __int64 v47; // [rsp+68h] [rbp-70h]
  _BYTE *v48; // [rsp+70h] [rbp-68h]
  char v49[8]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v50; // [rsp+80h] [rbp-58h]
  __int64 *NewIrql; // [rsp+E0h] [rbp+8h] BYREF
  unsigned __int16 v52; // [rsp+E8h] [rbp+10h]
  __int16 v53; // [rsp+F0h] [rbp+18h]
  __int64 *v54; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v4 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v54 = v4;
  v5 = *(_QWORD *)(*v4 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_QWORD *)(v5 + 18216) + 192LL * LockArray_high;
  v45 = *(_DWORD **)(v4[112] + 8LL * LockArray_high);
  ++*v45;
  v50 = v7;
  ++*(_DWORD *)(v7 + 132);
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v3, 8u, 0LL, 1u, 0);
  v48 = DataBuffer;
  v9 = DataBuffer;
  if ( !DataBuffer )
  {
    v10 = 3;
    if ( *(_DWORD *)(v3 + 24) < 8u )
      IppSendError(0, Ipv6Global, a1, 4, 0, 0x4000000, 0);
    goto LABEL_58;
  }
  if ( !*DataBuffer )
  {
    v10 = 7;
    IppSendError(0, Ipv6Global, a1, 4, 1, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
LABEL_58:
    ++v45[2];
    ++*(_DWORD *)(v50 + 140);
LABEL_59:
    if ( (byte_1C020AC9D & 0x10) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_DROP,
        &MICROSOFT_TCPIP_PROVIDER,
        v10,
        2u,
        *((_DWORD *)v54 + 2));
    v32 = *(_QWORD *)(a1 + 8);
    if ( v32 )
      *(_DWORD *)(v32 + 140) = -1073741285;
    goto LABEL_64;
  }
  if ( !*(_DWORD *)(v5 + 20412) )
  {
    v10 = 1;
    goto LABEL_58;
  }
  v11 = *(_QWORD *)(a1 + 216);
  v12 = *((_WORD *)DataBuffer + 1) & 0xF8FF;
  v13 = *(_QWORD *)(a1 + 208);
  v44 = *(_DWORD *)(v3 + 24) - 8;
  v43 = *((_DWORD *)DataBuffer + 1);
  v42 = *(_DWORD *)(a1 + 48);
  v14 = *(_DWORD *)(v11 + 24);
  v15 = *(_QWORD *)(v11 + 8);
  Arg2a = *(_BYTE *)(a1 + 16) & 1;
  v52 = __ROR2__(v12, 8);
  if ( (int)IppInspectFragmentIn(41, *(_QWORD *)(a1 + 256), v13, v15, v14, Arg2a, v42, v43, v52, v44, v2) >= 1 )
  {
    v10 = 2;
    goto LABEL_58;
  }
  v53 = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v3, 8u);
  v16 = *(_QWORD **)(a1 + 272);
  *(_DWORD *)(a1 + 48) += 8;
  v46 = v16;
  v17 = Ipv6pFragmentLookup(v4, *((_DWORD *)v9 + 1), v16, (KIRQL *)&NewIrql);
  v18 = (unsigned __int8)NewIrql;
  v19 = (__int64)v17;
  if ( v17 )
  {
    v20 = (__int64)v54;
    if ( LODWORD(v17[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v17[8].Linkage.Blink) = 0;
  }
  else
  {
    if ( !v52 && (*((_WORD *)v9 + 1) & 0x100) == 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20304), (KIRQL)NewIrql);
      *(_WORD *)(a1 + 282) = v53;
      ++v45[1];
      ++*(_DWORD *)(v7 + 136);
      *(_DWORD *)(a1 + 44) = *v9;
      return;
    }
    v20 = (__int64)v54;
    v19 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v5 + 20304),
            *(void **)(a1 + 272),
            (__int64)v54,
            *((unsigned int *)v9 + 1),
            (KIRQL)NewIrql);
    if ( !v19 )
    {
      v10 = 3;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_58;
    }
    *(_DWORD *)(v19 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v2, *(_QWORD *)(v19 + 208)) < 0
    && (byte_1C020AC9C & 0x20) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    McTemplateK0qqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1u,
      *(_DWORD *)(v20 + 8),
      0x17u);
  }
  v10 = 3;
  *(_DWORD *)(v19 + 184) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
  *(_DWORD *)(v19 + 184) |= 1 << ((*v46 >> 12) & 3);
  if ( *(_DWORD *)(v3 + 24) + (unsigned int)v52 > 0xFFFF )
  {
    v10 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v19, v18);
    Arg2 = _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6);
LABEL_30:
    IppSendError(0, Ipv6Global, a1, 4, 0, Arg2, 0);
    goto LABEL_58;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v19 + 192), v2, *(_DWORD *)(v5 + 24), v46 + 2, v46 + 6) < 0 )
  {
    v10 = 8;
LABEL_33:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v19, v18);
    goto LABEL_59;
  }
  v22 = *(_DWORD *)(v3 + 24);
  v23 = v52;
  if ( v22 )
  {
    if ( (*((_WORD *)v9 + 1) & 0x100) != 0 )
    {
      if ( (v22 & 7) != 0 )
      {
        v10 = 6;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v19, v18);
        Arg2 = 0x4000000;
        goto LABEL_30;
      }
      v27 = *(_DWORD *)(v19 + 140);
      if ( v27 == -1 || v22 + (unsigned int)v52 <= v27 )
        goto LABEL_44;
LABEL_50:
      v10 = 11;
      goto LABEL_33;
    }
  }
  else if ( v52 || (*((_WORD *)v9 + 1) & 0x100) != 0 )
  {
    v10 = 9;
    goto LABEL_33;
  }
  v24 = *(_DWORD *)(v19 + 140);
  v25 = v52 + v22;
  if ( v24 == -1 )
  {
    v26 = *(unsigned __int16 *)(v19 + 84);
    *(_DWORD *)(v19 + 140) = v25;
    if ( v26 <= v25 && *(unsigned __int16 *)(v19 + 86) <= v25 )
      goto LABEL_44;
    goto LABEL_50;
  }
  if ( v25 != v24 )
  {
    v10 = 10;
    goto LABEL_33;
  }
LABEL_44:
  NewIrql = IppReassemblyFindLocation(v5, v19, v23, *(_WORD *)(v3 + 24), v18);
  if ( !NewIrql )
  {
    v10 = 12;
    goto LABEL_59;
  }
  v28 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v3 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v29 = v28 + 16;
  if ( v28 >= 0xFFFFFFFFFFFFFFF0uLL || v29 + *(unsigned int *)(v3 + 24) < v29 )
    goto LABEL_57;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  v29 + *(unsigned int *)(v3 + 24),
                                  0x65725049u,
                                  LowPoolPriority);
  if ( !PoolWithTagPriority )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v31,
        L"shim for IPv6 reassembly (IPNG)");
LABEL_57:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v19, v18);
    goto LABEL_58;
  }
  v33 = *(unsigned int *)(v3 + 24);
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  v34 = (unsigned __int64)&PoolWithTagPriority[v28 + 16];
  *((_WORD *)PoolWithTagPriority + 13) = 0;
  v35 = PoolWithTagPriority;
  v47 = v34;
  *((_DWORD *)PoolWithTagPriority + 14) = v33;
  *((_DWORD *)PoolWithTagPriority + 15) = v34 & 0xFFF;
  v36 = 6;
  *((_QWORD *)PoolWithTagPriority + 6) = v34 & 0xFFFFFFFFFFFFF000uLL;
  *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v34 & 0xFFF) + v33 + 4095) >> 12) + 6);
  MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
  v35[4] = *(_WORD *)(v3 + 24);
  v35[5] = v52;
  *(_QWORD *)v35 = 0LL;
  if ( NewIrql == (__int64 *)(v19 + 96) )
  {
    *(_BYTE *)(v19 + 190) = *v48;
    v37 = *(_WORD *)(a1 + 48) - 48;
    *(_WORD *)(v19 + 136) = v37;
    if ( v37 )
    {
      v38 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v37, 0x65725049u, LowPoolPriority);
      *(_QWORD *)(v19 + 128) = v38;
      if ( !v38 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v39,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v19, v18);
        ExFreePoolWithTag(v35, 0);
        goto LABEL_58;
      }
      IppIncreaseReassemblySize(v5 + 20304, v19, *(unsigned __int16 *)(v19 + 136), *(unsigned __int16 *)(v19 + 136));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v3 + 32),
        (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        *(_QWORD *)(v19 + 128),
        *(unsigned __int16 *)(v19 + 136),
        v49);
      v36 = *(_WORD *)(a1 + 282);
    }
    *(_WORD *)(v19 + 188) = v36;
    *(_QWORD *)(v19 + 144) = **(_QWORD **)(a1 + 272);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v3 + 32), *(unsigned int *)(v3 + 40), v47, *(unsigned int *)(v3 + 24), v49);
  IppReassemblyInsertFragment(v19, NewIrql, (__int64)v35);
  IppIncreaseReassemblySize(v5 + 20304, v19, *(_DWORD *)(v3 + 24) + 256, *(_DWORD *)(v3 + 24));
  if ( *(unsigned __int16 *)(v19 + 84) == *(_DWORD *)(v19 + 140) )
    Ipv6pReassembleDatagram(a1, v19, v18);
  else
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v5 + 20304), v19, v18);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_64:
  *(_DWORD *)(a1 + 44) = 59;
}
