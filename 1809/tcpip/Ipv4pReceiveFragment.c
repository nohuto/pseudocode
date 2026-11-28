/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C00D10A4
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C00D1050 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppCreateInReassemblySet @ 0x1C00D0D54 (IppCreateInReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C00D1B34 (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C00D1B8C (IPsecVerifyFragment.c)
 *     Ipv4pFragmentLookup @ 0x1C00D1CF4 (Ipv4pFragmentLookup.c)
 *     IppInspectFragmentIn @ 0x1C00D1EB8 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C00D1FEC (IppCheckReassemblyQuota.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     IppLogThrottledEvent @ 0x1C00E4710 (IppLogThrottledEvent.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppDeleteFromReassemblySet @ 0x1C0192AE4 (IppDeleteFromReassemblySet.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // r13
  __int64 v4; // r14
  _QWORD *v5; // rbx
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
  __int64 v16; // rax
  __int64 v17; // r8
  KIRQL v18; // bp
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned __int16 v22; // dx
  __int64 v23; // r8
  PDEVICE_OBJECT v24; // rcx
  __int64 v25; // rdx
  int v26; // r9d
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  SIZE_T v30; // rax
  SIZE_T v31; // r8
  __int64 v32; // r9
  SIZE_T v33; // r10
  unsigned __int64 v34; // rax
  signed int v35; // edx
  SIZE_T v36; // rcx
  char *PoolWithTagPriority; // r15
  __int64 v38; // r10
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int16 v41; // r10
  unsigned __int16 v42; // ax
  unsigned __int8 v43; // al
  unsigned __int16 v44; // dx
  PVOID v45; // rax
  unsigned int v46; // edx
  __int64 v47; // rax
  unsigned __int16 v48; // ax
  unsigned __int16 v49; // dx
  __int64 v50; // rcx
  __int64 v51; // r8
  _QWORD *v52; // r9
  __int64 *i; // rdx
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // cx
  __int64 v56; // rdx
  PDEVICE_OBJECT v57; // rcx
  char v58; // [rsp+28h] [rbp-90h]
  int v59; // [rsp+28h] [rbp-90h]
  int v60; // [rsp+30h] [rbp-88h]
  int v61; // [rsp+38h] [rbp-80h]
  int v62; // [rsp+48h] [rbp-70h]
  __int64 v63; // [rsp+60h] [rbp-58h]
  _BYTE v64[80]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 NewIrql; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int16 v66; // [rsp+C8h] [rbp+10h]
  _DWORD *v67; // [rsp+D0h] [rbp+18h]
  __int64 v68; // [rsp+D8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v2 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) != 0
    || (v4 = *(_QWORD *)(a1 + 272), *(_BYTE *)(v4 + 9) == 44)
    || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF)) )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v5 = *(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL);
  v63 = (__int64)v5;
  v6 = *(_QWORD *)(*v5 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = *(_DWORD **)(v5[109] + 8 * LockArray_high);
  v9 = *(_QWORD *)(v6 + 20320) + 192 * LockArray_high;
  v67 = v8;
  ++*v8;
  v68 = v9;
  ++*(_DWORD *)(v9 + 132);
  if ( !*(_DWORD *)(v6 + 22516) )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
    }
    ++v8[2];
    ++*(_DWORD *)(v9 + 140);
    goto LABEL_23;
  }
  v10 = *(_QWORD *)(a1 + 216);
  v11 = *(_QWORD *)(a1 + 208);
  v62 = *(_DWORD *)(v3 + 24);
  v12 = 8 * __ROR2__(*(_WORD *)(v4 + 6) & 0xFF1F, 8);
  v61 = *(unsigned __int16 *)(v4 + 4);
  v60 = *(_DWORD *)(a1 + 48);
  v13 = *(_DWORD *)(v10 + 24);
  v14 = *(_QWORD *)(v10 + 8);
  v58 = *(_BYTE *)(a1 + 16) & 1;
  v15 = *(_QWORD *)(a1 + 256);
  v66 = v12;
  if ( (int)IppInspectFragmentIn(0, v15, v11, v14, v13, v58, v60, v61, v12, v62, v2) >= 1 )
  {
LABEL_17:
    v8 = v67;
    goto LABEL_18;
  }
  v16 = Ipv4pFragmentLookup(v5, *(unsigned __int16 *)(v4 + 4), v4, &NewIrql);
  v18 = NewIrql;
  v19 = v16;
  if ( v16 )
  {
    if ( *(_BYTE *)(v16 + 145) != *(_BYTE *)(v4 + 9) )
    {
      LOBYTE(v17) = NewIrql;
      IppDeleteFromReassemblySet(v6 + 22408, v16, v17);
      v59 = _byteswap_ulong(*(_DWORD *)(a1 + 48) + 9);
      goto LABEL_15;
    }
    if ( *(_DWORD *)(v16 + 200) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      *(_DWORD *)(v16 + 200) = 0;
  }
  else
  {
    v19 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v6 + 22408),
            *(void **)(a1 + 272),
            v63,
            *(unsigned __int16 *)(v4 + 4),
            NewIrql);
    if ( !v19 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      v9 = v68;
      v8 = v67;
      goto LABEL_18;
    }
    *(_DWORD *)(v19 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v2, *(_QWORD *)(v19 + 208)) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
  }
  *(_DWORD *)(v19 + 176) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
  *(_DWORD *)(v19 + 176) |= 1 << (*(_BYTE *)(v4 + 1) & 3);
  if ( v12 || *(_WORD *)(v19 + 180) )
    v22 = -21;
  else
    v22 = ~(unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF));
  if ( (unsigned int)v12 + *(_DWORD *)(v3 + 24) > v22 )
  {
    LOBYTE(v21) = v18;
    IppDeleteFromReassemblySet(v6 + 22408, v19, v21);
    IppSendError(0, (__int64)Ipv4Global, a1, 0xCu, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) + 6), 0);
    goto LABEL_16;
  }
  if ( (int)IPsecVerifyFragment((int)v19 + 192, v2, *(_DWORD *)(v6 + 24), (int)v4 + 12, v4 + 16) < 0 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v25 = 14LL;
LABEL_43:
    WPP_SF_(*((_QWORD *)v24 + 3), v25, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
LABEL_44:
    LOBYTE(v23) = v18;
    IppDeleteFromReassemblySet(v6 + 22408, v19, v23);
    goto LABEL_23;
  }
  v23 = *(unsigned int *)(v3 + 24);
  if ( !(_DWORD)v23 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v25 = 15LL;
    goto LABEL_43;
  }
  if ( (*(_BYTE *)(v4 + 6) & 0x20) != 0 )
  {
    if ( (v23 & 7) == 0 )
    {
      v46 = *(_DWORD *)(v19 + 108);
      v29 = *(_DWORD *)(v3 + 24);
      if ( v46 == -1 || v12 + (unsigned int)v23 <= v46 )
        goto LABEL_60;
      goto LABEL_80;
    }
    LOBYTE(v23) = v18;
    IppDeleteFromReassemblySet(v6 + 22408, v19, v23);
    v59 = 0x2000000;
LABEL_15:
    IppSendError(0, (__int64)Ipv4Global, a1, 0xCu, 0, v59, 0);
LABEL_16:
    v9 = v68;
    goto LABEL_17;
  }
  v26 = *(_DWORD *)(v19 + 108);
  v27 = v12 + (_DWORD)v23;
  if ( v26 != -1 )
  {
    if ( v27 != v26 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
      }
      goto LABEL_44;
    }
    goto LABEL_59;
  }
  v28 = *(unsigned __int16 *)(v19 + 180);
  *(_DWORD *)(v19 + 108) = v27;
  if ( v28 > v27 || *(unsigned __int16 *)(v19 + 182) > v27 )
  {
LABEL_80:
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v25 = 17LL;
    goto LABEL_43;
  }
LABEL_59:
  v29 = *(_DWORD *)(v3 + 24);
LABEL_60:
  v30 = MmSizeOfMdl((PVOID)0xFFF, v29);
  v32 = -1LL;
  v33 = -1LL;
  v34 = (v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  NewIrql = v34;
  if ( v34 < 0xFFFFFFFFFFFFFFF0uLL )
    v33 = v34 + 16;
  v35 = v34 >= 0xFFFFFFFFFFFFFFF0uLL ? 0xC0000095 : 0;
  if ( v34 + 16 >= 0x10 )
  {
    v31 = v33;
    v36 = v33 + *(unsigned int *)(v3 + 24);
    if ( v36 >= v33 )
      v32 = v33 + *(unsigned int *)(v3 + 24);
    v33 = v32;
    v35 = v36 < v31 ? 0xC0000095 : 0;
  }
  if ( v35 < 0
    || (PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v33, 0x65725049u, LowPoolPriority)) == 0LL )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      goto LABEL_75;
LABEL_74:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_75:
    LOBYTE(v31) = v18;
    IppDeleteFromReassemblySet(v6 + 22408, v19, v31);
    goto LABEL_16;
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
  v23 = *(unsigned __int16 *)(v3 + 24);
  v41 = v66;
  *((_WORD *)PoolWithTagPriority + 4) = v23;
  *((_WORD *)PoolWithTagPriority + 5) = v41;
  *(_QWORD *)PoolWithTagPriority = 0LL;
  v42 = *(_WORD *)(v19 + 180);
  if ( v41 == v42 )
  {
    if ( *(_QWORD *)(v19 + 112) )
    {
      **(_QWORD **)(v19 + 120) = PoolWithTagPriority;
    }
    else
    {
      *(_QWORD *)(v19 + 112) = PoolWithTagPriority;
      *(_BYTE *)(v19 + 188) = *(_BYTE *)(v4 + 9);
      *(_DWORD *)(v19 + 224) = (unsigned __int16)__ROR2__(*(_WORD *)(v4 + 2), 8);
      *(_DWORD *)(v19 + 216) = *(_DWORD *)(a1 + 308);
      *(_BYTE *)(v19 + 220) = *(_BYTE *)(a1 + 304);
      v43 = 4 * (*(_BYTE *)v4 & 0xF);
      v44 = v43 - 20;
      *(_WORD *)(v19 + 104) = v44;
      if ( v43 != 20 )
      {
        v45 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v44, 0x65725049u, LowPoolPriority);
        *(_QWORD *)(v19 + 96) = v45;
        if ( !v45 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
            goto LABEL_75;
          goto LABEL_74;
        }
        IppIncreaseReassemblySize(v6 + 22408, v19, *(unsigned __int16 *)(v19 + 104), *(unsigned __int16 *)(v19 + 104));
        RtlCopyMdlToBuffer(
          *(_QWORD *)(v3 + 32),
          (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
          *(_QWORD *)(v19 + 96),
          *(unsigned __int16 *)(v19 + 104),
          v64);
      }
      v47 = *(_QWORD *)(a1 + 272);
      *(_QWORD *)(v19 + 136) = *(_QWORD *)v47;
      *(_DWORD *)(v19 + 144) = *(_DWORD *)(v47 + 8);
    }
    *(_QWORD *)(v19 + 120) = PoolWithTagPriority;
    *(_WORD *)(v19 + 180) += *(_WORD *)(v3 + 24);
    while ( 1 )
    {
      v50 = *(_QWORD *)(v19 + 128);
      if ( !v50 )
        break;
      v48 = *(_WORD *)(v50 + 10);
      v49 = *(_WORD *)(v19 + 180);
      if ( v48 != v49 )
      {
        if ( v48 <= v49 )
          goto LABEL_119;
        break;
      }
      **(_QWORD **)(v19 + 120) = v50;
      *(_QWORD *)(v19 + 120) = v50;
      *(_WORD *)(v19 + 180) += *(_WORD *)(v50 + 8);
      *(_QWORD *)(v19 + 128) = *(_QWORD *)v50;
      *(_QWORD *)v50 = 0LL;
      --*(_WORD *)(v19 + 186);
    }
LABEL_91:
    RtlCopyMdlToBuffer(*(_QWORD *)(v3 + 32), *(unsigned int *)(v3 + 40), NewIrql, *(unsigned int *)(v3 + 24), v64);
    IppIncreaseReassemblySize(v6 + 22408, v19, (unsigned int)(*(_DWORD *)(v3 + 24) + 256), *(unsigned int *)(v3 + 24));
    LOBYTE(v51) = v18;
    if ( *(unsigned __int16 *)(v19 + 180) == *(_DWORD *)(v19 + 108) )
      Ipv4pReassembleDatagram(a1, v19, v51);
    else
      IppCheckReassemblyQuota((PKSPIN_LOCK)(v6 + 22408));
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
    goto LABEL_125;
  }
  if ( v41 <= v42 )
  {
    if ( v12 + (unsigned int)(unsigned __int16)v23 <= v42 )
      goto LABEL_112;
LABEL_118:
    ExFreePoolWithTag(PoolWithTagPriority, 0);
LABEL_119:
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_44;
    }
    v25 = 18LL;
    goto LABEL_43;
  }
  v52 = (_QWORD *)(v19 + 128);
  for ( i = *(__int64 **)(v19 + 128); ; i = (__int64 *)*i )
  {
    if ( !i )
    {
      *(_WORD *)(v19 + 182) = v41 + v23;
LABEL_105:
      *(_QWORD *)PoolWithTagPriority = *v52;
      *v52 = PoolWithTagPriority;
      v56 = *(unsigned __int16 *)(v19 + 186);
      LOWORD(v56) = v56 + 1;
      *(_WORD *)(v19 + 186) = v56;
      if ( (unsigned __int16)v56 <= *(_WORD *)(v6 + 22528) )
        goto LABEL_91;
      v57 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
      }
      IppLogThrottledEvent(v57, v56, v6 + 22520);
      goto LABEL_44;
    }
    v54 = *((_WORD *)i + 5);
    if ( v41 < v54 )
    {
      if ( v12 + (unsigned int)(unsigned __int16)v23 > v54 )
        goto LABEL_118;
      goto LABEL_105;
    }
    v55 = *((_WORD *)i + 4);
    if ( v54 >= v41 )
      break;
    if ( v54 + (unsigned int)v55 > v12 )
      goto LABEL_118;
    v52 = i;
  }
  if ( (_WORD)v23 != v55 )
    goto LABEL_118;
LABEL_112:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
  }
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 48), v18);
LABEL_23:
  v20 = *(_QWORD *)(a1 + 8);
  if ( v20 )
    *(_DWORD *)(v20 + 140) = -1073741285;
LABEL_125:
  *(_DWORD *)(a1 + 44) = 59;
}
