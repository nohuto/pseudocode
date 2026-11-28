/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C0180B8C
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C01815E0 (Ipv4pReceiveFragmentList.c)
 * Callees:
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
 *     Ipv4pFragmentLookup @ 0x1C01803E4 (Ipv4pFragmentLookup.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // r13
  __int64 v4; // r15
  __int64 *v5; // rbx
  __int64 v6; // rsi
  __int64 LockArray_high; // rcx
  _DWORD *v8; // r12
  __int64 v9; // rbp
  __int64 v10; // r9
  __int64 v11; // r8
  unsigned __int16 v12; // r12
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  KIRQL v17; // bp
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int16 v21; // dx
  PDEVICE_OBJECT v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // r8d
  int v25; // r9d
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  SIZE_T v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // r9
  SIZE_T v32; // r10
  unsigned __int64 v33; // rax
  signed int v34; // edx
  SIZE_T v35; // rcx
  char *PoolWithTagPriority; // rax
  _WORD *v37; // r14
  __int64 v38; // r9
  unsigned __int64 v39; // r10
  unsigned __int64 v40; // r10
  unsigned __int16 v41; // r8
  unsigned __int16 v42; // r10
  unsigned __int16 v43; // ax
  unsigned __int8 v44; // al
  unsigned __int16 v45; // dx
  PVOID v46; // rax
  const wchar_t *v47; // r9
  unsigned int v48; // edx
  __int64 v49; // rax
  unsigned __int16 v50; // ax
  unsigned __int16 v51; // dx
  __int64 v52; // rcx
  _QWORD *v53; // r9
  __int64 *i; // rdx
  unsigned __int16 v55; // ax
  unsigned __int16 v56; // r9
  __int64 v57; // rdx
  PDEVICE_OBJECT v58; // rcx
  KIRQL v59[8]; // [rsp+20h] [rbp-98h]
  char v60; // [rsp+28h] [rbp-90h]
  int v61; // [rsp+28h] [rbp-90h]
  int v62; // [rsp+30h] [rbp-88h]
  int v63; // [rsp+38h] [rbp-80h]
  int v64; // [rsp+48h] [rbp-70h]
  __int64 v65; // [rsp+60h] [rbp-58h]
  _BYTE v66[80]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 NewIrql; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int16 v68; // [rsp+C8h] [rbp+10h]
  _DWORD *v69; // [rsp+D0h] [rbp+18h]
  __int64 v70; // [rsp+D8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0
    || (v4 = *(_QWORD *)(a1 + 272), *(_BYTE *)(v4 + 9) == 44)
    || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF)) )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v5 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v65 = (__int64)v5;
  v6 = *(_QWORD *)(*v5 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_DWORD **)(v5[109] + 8 * LockArray_high);
  v9 = *(_QWORD *)(v6 + 18208) + 192 * LockArray_high;
  v69 = v8;
  ++*v8;
  v70 = v9;
  ++*(_DWORD *)(v9 + 132);
  if ( !*(_DWORD *)(v6 + 20524) )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids);
    }
    ++v8[2];
    ++*(_DWORD *)(v9 + 140);
    goto LABEL_23;
  }
  v10 = *(_QWORD *)(a1 + 216);
  v11 = *(_QWORD *)(a1 + 208);
  v64 = *(_DWORD *)(v3 + 24);
  v12 = 8 * __ROR2__(*(_WORD *)(v4 + 6) & 0xFF1F, 8);
  v63 = *(unsigned __int16 *)(v4 + 4);
  v62 = *(_DWORD *)(a1 + 48);
  v13 = *(_DWORD *)(v10 + 24);
  v14 = *(_QWORD *)(v10 + 8);
  v60 = *(_BYTE *)(a1 + 16) & 1;
  v15 = *(_QWORD *)(a1 + 256);
  v68 = v12;
  if ( (int)IppInspectFragmentIn(0, v15, v11, v14, v13, v60, v62, v63, v12, v64, v2) >= 1 )
  {
LABEL_17:
    v8 = v69;
    goto LABEL_18;
  }
  v16 = Ipv4pFragmentLookup(v5, *(unsigned __int16 *)(v4 + 4), v4, (KIRQL *)&NewIrql);
  v17 = NewIrql;
  v18 = (__int64)v16;
  if ( v16 )
  {
    if ( BYTE1(v16[6].Linkage.Flink) != *(_BYTE *)(v4 + 9) )
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20416), v16);
      v61 = _byteswap_ulong(*(_DWORD *)(a1 + 48) + 9);
      goto LABEL_15;
    }
    if ( LODWORD(v16[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v16[8].Linkage.Blink) = 0;
  }
  else
  {
    v18 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v6 + 20416),
            *(void **)(a1 + 272),
            v65,
            *(unsigned __int16 *)(v4 + 4),
            NewIrql);
    if ( !v18 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"IPv4 reassembly structure (IPNG)");
      }
      v9 = v70;
      v8 = v69;
      goto LABEL_18;
    }
    *(_DWORD *)(v18 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v2, *(_QWORD *)(v18 + 208)) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids);
  }
  *(_DWORD *)(v18 + 176) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
  *(_DWORD *)(v18 + 176) |= 1 << (*(_BYTE *)(v4 + 1) & 3);
  if ( v12 || *(_WORD *)(v18 + 180) )
    v21 = -21;
  else
    v21 = ~(unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF));
  if ( (unsigned int)v12 + *(_DWORD *)(v3 + 24) > v21 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20416), (_DWORD *)v18);
    IppSendError(0, (__int64)&Ipv4Global, a1, 0xCu, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) + 6), 0);
    goto LABEL_16;
  }
  if ( (int)IPsecVerifyFragment(
              (__int64 *)(v18 + 192),
              v2,
              *(_DWORD *)(v6 + 24),
              (unsigned int *)(v4 + 12),
              (unsigned int *)(v4 + 16)) < 0 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v23 = 14;
LABEL_43:
    WPP_SF_(*((_QWORD *)v22 + 3), v23, (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids);
LABEL_44:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20416), (_DWORD *)v18);
    goto LABEL_23;
  }
  v24 = *(_DWORD *)(v3 + 24);
  if ( !v24 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v23 = 15;
    goto LABEL_43;
  }
  if ( (*(_BYTE *)(v4 + 6) & 0x20) != 0 )
  {
    if ( (v24 & 7) == 0 )
    {
      v48 = *(_DWORD *)(v18 + 108);
      v28 = *(_DWORD *)(v3 + 24);
      if ( v48 == -1 || (unsigned int)v12 + v24 <= v48 )
        goto LABEL_60;
      goto LABEL_81;
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20416), (_DWORD *)v18);
    v61 = 0x2000000;
LABEL_15:
    IppSendError(0, (__int64)&Ipv4Global, a1, 0xCu, 0, v61, 0);
LABEL_16:
    v9 = v70;
    goto LABEL_17;
  }
  v25 = *(_DWORD *)(v18 + 108);
  v26 = v24 + v12;
  if ( v25 != -1 )
  {
    if ( v26 != v25 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        *(_DWORD *)v59 = v25 - v12;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids,
          v24,
          *(_QWORD *)v59);
      }
      goto LABEL_44;
    }
    goto LABEL_59;
  }
  v27 = *(unsigned __int16 *)(v18 + 180);
  *(_DWORD *)(v18 + 108) = v26;
  if ( v27 > v26 || *(unsigned __int16 *)(v18 + 182) > v26 )
  {
LABEL_81:
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v23 = 17;
    goto LABEL_43;
  }
LABEL_59:
  v28 = *(_DWORD *)(v3 + 24);
LABEL_60:
  v29 = MmSizeOfMdl((PVOID)0xFFF, v28);
  v31 = -1LL;
  v32 = -1LL;
  v33 = (v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  NewIrql = v33;
  if ( v33 < 0xFFFFFFFFFFFFFFF0uLL )
    v32 = v33 + 16;
  v34 = v33 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
  if ( v33 + 16 >= 0x10 )
  {
    v30 = v32;
    v35 = v32 + *(unsigned int *)(v3 + 24);
    if ( v35 >= v32 )
      v31 = v32 + *(unsigned int *)(v3 + 24);
    v32 = v31;
    v34 = v35 < v30 ? 0xC0000095 : 0;
  }
  if ( v34 < 0
    || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v32, 0x65725049u, LowPoolPriority),
        (v37 = PoolWithTagPriority) == 0LL) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_76;
    v47 = L"shim for IPv4 reassembly (IPNG)";
    goto LABEL_75;
  }
  v38 = *(unsigned int *)(v3 + 24);
  v39 = NewIrql + 16;
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  v40 = (unsigned __int64)&PoolWithTagPriority[v39];
  *((_WORD *)PoolWithTagPriority + 13) = 0;
  NewIrql = v40;
  *((_DWORD *)PoolWithTagPriority + 14) = v38;
  *((_QWORD *)PoolWithTagPriority + 6) = v40 & 0xFFFFFFFFFFFFF000uLL;
  *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v40 & 0xFFF) + v38 + 4095) >> 12) + 6);
  *((_DWORD *)PoolWithTagPriority + 15) = v40 & 0xFFF;
  MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
  v41 = *(_WORD *)(v3 + 24);
  v42 = v68;
  v37[4] = v41;
  v37[5] = v42;
  *(_QWORD *)v37 = 0LL;
  v43 = *(_WORD *)(v18 + 180);
  if ( v42 == v43 )
  {
    if ( *(_QWORD *)(v18 + 112) )
    {
      **(_QWORD **)(v18 + 120) = v37;
    }
    else
    {
      *(_QWORD *)(v18 + 112) = v37;
      *(_BYTE *)(v18 + 188) = *(_BYTE *)(v4 + 9);
      *(_DWORD *)(v18 + 216) = *(_DWORD *)(a1 + 308);
      *(_BYTE *)(v18 + 220) = *(_BYTE *)(a1 + 304);
      v44 = 4 * (*(_BYTE *)v4 & 0xF);
      v45 = v44 - 20;
      *(_WORD *)(v18 + 104) = v45;
      if ( v44 != 20 )
      {
        v46 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v45, 0x65725049u, LowPoolPriority);
        *(_QWORD *)(v18 + 96) = v46;
        if ( !v46 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
            || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
          {
            goto LABEL_76;
          }
          v47 = L"space for IPv4 reassembly unfragmentable data (IPNG)";
LABEL_75:
          McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v30, v47);
LABEL_76:
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v6 + 20416), (_DWORD *)v18);
          goto LABEL_16;
        }
        IppIncreaseReassemblySize(v6 + 20416, v18, *(unsigned __int16 *)(v18 + 104), *(unsigned __int16 *)(v18 + 104));
        RtlCopyMdlToBuffer(
          *(_QWORD *)(v3 + 32),
          (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
          *(_QWORD *)(v18 + 96),
          *(unsigned __int16 *)(v18 + 104),
          v66);
      }
      v49 = *(_QWORD *)(a1 + 272);
      *(_QWORD *)(v18 + 136) = *(_QWORD *)v49;
      *(_DWORD *)(v18 + 144) = *(_DWORD *)(v49 + 8);
    }
    *(_QWORD *)(v18 + 120) = v37;
    *(_WORD *)(v18 + 180) += *(_WORD *)(v3 + 24);
    while ( 1 )
    {
      v52 = *(_QWORD *)(v18 + 128);
      if ( !v52 )
        break;
      v50 = *(_WORD *)(v52 + 10);
      v51 = *(_WORD *)(v18 + 180);
      if ( v50 != v51 )
      {
        if ( v50 <= v51 )
          goto LABEL_120;
        break;
      }
      **(_QWORD **)(v18 + 120) = v52;
      *(_QWORD *)(v18 + 120) = v52;
      *(_WORD *)(v18 + 180) += *(_WORD *)(v52 + 8);
      *(_QWORD *)(v18 + 128) = *(_QWORD *)v52;
      *(_QWORD *)v52 = 0LL;
      --*(_WORD *)(v18 + 186);
    }
LABEL_92:
    RtlCopyMdlToBuffer(*(_QWORD *)(v3 + 32), *(unsigned int *)(v3 + 40), NewIrql, *(unsigned int *)(v3 + 24), v66);
    IppIncreaseReassemblySize(v6 + 20416, v18, *(_DWORD *)(v3 + 24) + 256, *(_DWORD *)(v3 + 24));
    if ( *(unsigned __int16 *)(v18 + 180) == *(_DWORD *)(v18 + 108) )
      Ipv4pReassembleDatagram(a1, v18, v17);
    else
      IppCheckReassemblyQuota((PKSPIN_LOCK)(v6 + 20416), v18, v17);
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
    goto LABEL_126;
  }
  if ( v42 <= v43 )
  {
    if ( v12 + (unsigned int)v41 <= v43 )
      goto LABEL_113;
LABEL_119:
    ExFreePoolWithTag(v37, 0);
LABEL_120:
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v23 = 18;
    goto LABEL_43;
  }
  v53 = (_QWORD *)(v18 + 128);
  for ( i = *(__int64 **)(v18 + 128); ; i = (__int64 *)*i )
  {
    if ( !i )
    {
      *(_WORD *)(v18 + 182) = v42 + v41;
LABEL_106:
      *(_QWORD *)v37 = *v53;
      *v53 = v37;
      v57 = *(unsigned __int16 *)(v18 + 186);
      LOWORD(v57) = v57 + 1;
      *(_WORD *)(v18 + 186) = v57;
      if ( (unsigned __int16)v57 <= *(_WORD *)(v6 + 20536) )
        goto LABEL_92;
      v58 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids,
          (unsigned __int16)v57);
      }
      IppLogThrottledEvent((__int64)v58, v57, (volatile signed __int64 *)(v6 + 20528));
      goto LABEL_44;
    }
    v55 = *((_WORD *)i + 5);
    if ( v42 < v55 )
    {
      if ( v12 + (unsigned int)v41 > v55 )
        goto LABEL_119;
      goto LABEL_106;
    }
    v56 = *((_WORD *)i + 4);
    if ( v55 >= v42 )
      break;
    if ( v56 + (unsigned int)v55 > v12 )
      goto LABEL_119;
    v53 = i;
  }
  if ( v41 != v56 )
    goto LABEL_119;
LABEL_113:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids);
  }
  ExFreePoolWithTag(v37, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 48), v17);
LABEL_23:
  v20 = *(_QWORD *)(a1 + 8);
  if ( v20 )
    *(_DWORD *)(v20 + 140) = -1073741285;
LABEL_126:
  *(_DWORD *)(a1 + 44) = 59;
}
