/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C01AC268
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C01ACBA0 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppCreateInReassemblySet @ 0x1C00C9B58 (IppCreateInReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C00CA40C (IppIncreaseReassemblySize.c)
 *     IppReassemblyInsertFragment @ 0x1C00CA464 (IppReassemblyInsertFragment.c)
 *     IppReassemblyFindLocation @ 0x1C00CA498 (IppReassemblyFindLocation.c)
 *     IPsecVerifyFragment @ 0x1C00CA4E0 (IPsecVerifyFragment.c)
 *     IppInspectFragmentIn @ 0x1C00CA728 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C00CA874 (IppCheckReassemblyQuota.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 *     IppDeleteFromReassemblySet @ 0x1C0193B58 (IppDeleteFromReassemblySet.c)
 *     Ipv6pFragmentLookup @ 0x1C01AB85C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C01ABB2C (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  __int64 *v4; // r12
  __int64 v5; // r14
  __int64 LockArray_high; // rcx
  __int64 v7; // rsi
  unsigned int v8; // eax
  unsigned int v9; // esi
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v11; // r13
  __int64 v12; // r9
  __int16 v13; // dx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r9
  _QWORD *v17; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rax
  KIRQL v19; // r12
  __int64 v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // r8
  int v23; // ecx
  __int64 v24; // r8
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // edx
  SIZE_T v29; // rax
  char *PoolWithTagPriority; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // r9
  _WORD *v34; // rcx
  unsigned __int16 v35; // ax
  PVOID v36; // rax
  __int64 v37; // r8
  __int16 v38; // cx
  unsigned int Arg2; // [rsp+28h] [rbp-B0h]
  char Arg2a; // [rsp+28h] [rbp-B0h]
  int v41; // [rsp+30h] [rbp-A8h]
  int v42; // [rsp+38h] [rbp-A0h]
  int v43; // [rsp+48h] [rbp-90h]
  __int64 v44; // [rsp+60h] [rbp-78h]
  _DWORD *v45; // [rsp+68h] [rbp-70h]
  _DWORD *v46; // [rsp+70h] [rbp-68h]
  SIZE_T v47; // [rsp+70h] [rbp-68h]
  unsigned __int64 v48; // [rsp+70h] [rbp-68h]
  char v49[8]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v50; // [rsp+80h] [rbp-58h]
  _WORD *NewIrql; // [rsp+E0h] [rbp+8h] BYREF
  unsigned __int16 v52; // [rsp+E8h] [rbp+10h]
  __int64 *Location; // [rsp+F0h] [rbp+18h]
  __int64 *v54; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v44 = v2;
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
  v7 = *(_QWORD *)(v5 + 18216) + 192 * LockArray_high;
  v45 = *(_DWORD **)(v4[112] + 8 * LockArray_high);
  ++*v45;
  v50 = v7;
  ++*(_DWORD *)(v7 + 132);
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 48);
    v9 = 13;
LABEL_5:
    Arg2 = _byteswap_ulong(v8);
LABEL_6:
    IppSendError(0, Ipv6Global, a1, 4, 0, Arg2, 0);
    goto LABEL_61;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v3, 8u, 0LL, 1u, 0);
  v11 = DataBuffer;
  if ( !DataBuffer )
  {
    v9 = 3;
    if ( *(_DWORD *)(v3 + 24) < 8u )
    {
LABEL_10:
      Arg2 = 0x4000000;
      goto LABEL_6;
    }
LABEL_61:
    ++v45[2];
    ++*(_DWORD *)(v50 + 140);
LABEL_62:
    if ( (byte_1C020ACBD & 0x10) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_DROP,
        &MICROSOFT_TCPIP_PROVIDER,
        v9,
        2u,
        *((_DWORD *)v54 + 2));
    v32 = *(_QWORD *)(a1 + 8);
    if ( v32 )
      *(_DWORD *)(v32 + 140) = -1073741285;
    goto LABEL_67;
  }
  if ( !*DataBuffer )
  {
    v9 = 7;
    IppSendError(0, Ipv6Global, a1, 4, 1, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_61;
  }
  if ( !*(_DWORD *)(v5 + 20412) )
  {
    v9 = 1;
    goto LABEL_61;
  }
  v12 = *(_QWORD *)(a1 + 216);
  v13 = *((_WORD *)DataBuffer + 1) & 0xF8FF;
  v14 = *(_QWORD *)(a1 + 208);
  v43 = *(_DWORD *)(v3 + 24) - 8;
  v42 = *((_DWORD *)DataBuffer + 1);
  v41 = *(_DWORD *)(a1 + 48);
  v15 = *(_DWORD *)(v12 + 24);
  v16 = *(_QWORD *)(v12 + 8);
  Arg2a = *(_BYTE *)(a1 + 16) & 1;
  v52 = __ROR2__(v13, 8);
  if ( (int)IppInspectFragmentIn(41, *(_QWORD *)(a1 + 256), v14, v16, v15, Arg2a, v41, v42, v52, v43, v2) >= 1 )
  {
    v9 = 2;
    goto LABEL_61;
  }
  LOWORD(Location) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v3, 8u);
  v17 = *(_QWORD **)(a1 + 272);
  *(_DWORD *)(a1 + 48) += 8;
  v46 = v17;
  v18 = Ipv6pFragmentLookup(v4, *((_DWORD *)v11 + 1), v17, (KIRQL *)&NewIrql);
  v19 = (unsigned __int8)NewIrql;
  v20 = (__int64)v18;
  if ( v18 )
  {
    v21 = (__int64)v54;
    if ( LODWORD(v18[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v18[8].Linkage.Blink) = 0;
  }
  else
  {
    if ( !v52 && (*((_WORD *)v11 + 1) & 0x100) == 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20304), (KIRQL)NewIrql);
      *(_WORD *)(a1 + 282) = (_WORD)Location;
      ++v45[1];
      ++*(_DWORD *)(v7 + 136);
      *(_DWORD *)(a1 + 44) = *v11;
      return;
    }
    v21 = (__int64)v54;
    v20 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v5 + 20304),
            *(void **)(a1 + 272),
            (__int64)v54,
            *((unsigned int *)v11 + 1),
            (KIRQL)NewIrql);
    if ( !v20 )
    {
      v9 = 3;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_61;
    }
    *(_DWORD *)(v20 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v44, *(_QWORD *)(v20 + 208)) < 0
    && (byte_1C020ACBC & 0x20) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    McTemplateK0qqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1u,
      *(_DWORD *)(v21 + 8),
      0x17u);
  }
  v9 = 3;
  *(_DWORD *)(v20 + 184) |= *(_DWORD *)(v44 + 136) & 0xFFF00003;
  *(_DWORD *)(v20 + 184) |= 1 << ((*v46 >> 12) & 3);
  if ( *(_DWORD *)(v3 + 24) + (unsigned int)v52 > 0xFFFF )
  {
    v9 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v20, v19);
    v8 = *(_DWORD *)(a1 + 48) - 6;
    goto LABEL_5;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v20 + 192), v44, *(_DWORD *)(v5 + 24), v46 + 2, v46 + 6) < 0 )
  {
    v9 = 8;
LABEL_36:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v20, v19);
    goto LABEL_62;
  }
  v23 = *(_DWORD *)(v3 + 24);
  v24 = v52;
  if ( v23 )
  {
    if ( (*((_WORD *)v11 + 1) & 0x100) != 0 )
    {
      if ( (v23 & 7) != 0 )
      {
        v9 = 6;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v20, v19);
        goto LABEL_10;
      }
      v28 = *(_DWORD *)(v20 + 140);
      if ( v28 == -1 || v23 + (unsigned int)v52 <= v28 )
        goto LABEL_47;
LABEL_53:
      v9 = 11;
      goto LABEL_36;
    }
  }
  else if ( v52 || (*((_WORD *)v11 + 1) & 0x100) != 0 )
  {
    v9 = 9;
    goto LABEL_36;
  }
  v25 = *(_DWORD *)(v20 + 140);
  v26 = v52 + v23;
  if ( v25 == -1 )
  {
    v27 = *(unsigned __int16 *)(v20 + 84);
    *(_DWORD *)(v20 + 140) = v26;
    if ( v27 <= v26 && *(unsigned __int16 *)(v20 + 86) <= v26 )
      goto LABEL_47;
    goto LABEL_53;
  }
  if ( v26 != v25 )
  {
    v9 = 10;
    goto LABEL_36;
  }
LABEL_47:
  Location = IppReassemblyFindLocation(v5, v20, v24, *(_WORD *)(v3 + 24), v19);
  if ( !Location )
  {
    v9 = 12;
    goto LABEL_62;
  }
  v47 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v3 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v29 = v47 + 16;
  if ( v47 >= 0xFFFFFFFFFFFFFFF0uLL || v29 + *(unsigned int *)(v3 + 24) < v29 )
    goto LABEL_60;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  v29 + *(unsigned int *)(v3 + 24),
                                  0x65725049u,
                                  LowPoolPriority);
  NewIrql = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v31,
        L"shim for IPv6 reassembly (IPNG)");
LABEL_60:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v20, v19);
    goto LABEL_61;
  }
  v33 = *(unsigned int *)(v3 + 24);
  *((_WORD *)PoolWithTagPriority + 13) = 0;
  *((_DWORD *)PoolWithTagPriority + 14) = v33;
  v48 = (unsigned __int64)&PoolWithTagPriority[v47 + 16];
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  *((_DWORD *)PoolWithTagPriority + 15) = v48 & 0xFFF;
  *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v48 & 0xFFF) + v33 + 4095) >> 12) + 6);
  *((_QWORD *)PoolWithTagPriority + 6) = v48 & 0xFFFFFFFFFFFFF000uLL;
  MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
  v34 = NewIrql;
  NewIrql[4] = *(_WORD *)(v3 + 24);
  v34[5] = v52;
  *(_QWORD *)v34 = 0LL;
  if ( Location == (__int64 *)(v20 + 96) )
  {
    *(_BYTE *)(v20 + 190) = *v11;
    *(_DWORD *)(v20 + 216) = *(_DWORD *)(a1 + 308);
    *(_BYTE *)(v20 + 220) = *(_BYTE *)(a1 + 304);
    v35 = *(_WORD *)(a1 + 48) - 48;
    *(_WORD *)(v20 + 136) = v35;
    if ( v35 )
    {
      v36 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v35, 0x65725049u, LowPoolPriority);
      *(_QWORD *)(v20 + 128) = v36;
      if ( !v36 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v37,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 20304), v20, v19);
        ExFreePoolWithTag(NewIrql, 0);
        goto LABEL_61;
      }
      IppIncreaseReassemblySize(v5 + 20304, v20, *(unsigned __int16 *)(v20 + 136), *(unsigned __int16 *)(v20 + 136));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v3 + 32),
        (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        *(_QWORD *)(v20 + 128),
        *(unsigned __int16 *)(v20 + 136),
        v49);
      v38 = *(_WORD *)(a1 + 282);
    }
    else
    {
      v38 = 6;
    }
    *(_WORD *)(v20 + 188) = v38;
    *(_QWORD *)(v20 + 144) = **(_QWORD **)(a1 + 272);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v3 + 32), *(unsigned int *)(v3 + 40), v48, *(unsigned int *)(v3 + 24), v49);
  IppReassemblyInsertFragment(v20, Location, (__int64)NewIrql);
  IppIncreaseReassemblySize(v5 + 20304, v20, *(_DWORD *)(v3 + 24) + 256, *(_DWORD *)(v3 + 24));
  if ( *(unsigned __int16 *)(v20 + 84) == *(_DWORD *)(v20 + 140) )
    Ipv6pReassembleDatagram(a1, v20, v19);
  else
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v5 + 20304), v20, v19);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_67:
  *(_DWORD *)(a1 + 44) = 59;
}
