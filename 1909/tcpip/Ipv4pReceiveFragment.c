/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C00C9EA8
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C00C9E50 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppCreateInReassemblySet @ 0x1C00C9B58 (IppCreateInReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C00CA40C (IppIncreaseReassemblySize.c)
 *     IppReassemblyInsertFragment @ 0x1C00CA464 (IppReassemblyInsertFragment.c)
 *     IppReassemblyFindLocation @ 0x1C00CA498 (IppReassemblyFindLocation.c)
 *     IPsecVerifyFragment @ 0x1C00CA4E0 (IPsecVerifyFragment.c)
 *     Ipv4pFragmentLookup @ 0x1C00CA564 (Ipv4pFragmentLookup.c)
 *     IppInspectFragmentIn @ 0x1C00CA728 (IppInspectFragmentIn.c)
 *     IppCheckReassemblyQuota @ 0x1C00CA874 (IppCheckReassemblyQuota.c)
 *     Ipv4pReassembleDatagram @ 0x1C00CA904 (Ipv4pReassembleDatagram.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 *     IppDeleteFromReassemblySet @ 0x1C0193B58 (IppDeleteFromReassemblySet.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  __int64 v1; // r12
  unsigned int v2; // esi
  __int64 v4; // r13
  __int64 v5; // r15
  _QWORD *v6; // r14
  __int64 v7; // rbp
  __int64 LockArray_high; // rcx
  __int64 v9; // rbx
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  KIRQL v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // r8
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // dx
  __int64 v22; // r8
  int v23; // ecx
  unsigned int v24; // edx
  unsigned __int16 v25; // r10
  SIZE_T v26; // r8
  SIZE_T v27; // r12
  SIZE_T v28; // rax
  char *PoolWithTagPriority; // rax
  __int64 v30; // r9
  unsigned __int64 v31; // r11
  _WORD *v32; // r12
  __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned __int8 v37; // al
  unsigned __int16 v38; // dx
  __int64 v39; // rax
  unsigned int v40; // eax
  __int64 v41; // rax
  PVOID v42; // rax
  __int64 v43; // r8
  char Arg2; // [rsp+28h] [rbp-A0h]
  int v45; // [rsp+30h] [rbp-98h]
  int v46; // [rsp+38h] [rbp-90h]
  int v47; // [rsp+48h] [rbp-80h]
  _DWORD *v48; // [rsp+60h] [rbp-68h]
  char v49[8]; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v50; // [rsp+78h] [rbp-50h]
  __int64 NewIrql; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int16 v52; // [rsp+D8h] [rbp+10h]
  __int64 v53; // [rsp+E0h] [rbp+18h]
  _QWORD *v54; // [rsp+E8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 4;
  v4 = *(_QWORD *)(v1 + 8);
  if ( (*(_BYTE *)(a1 + 176) & 4) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( *(_BYTE *)(v5 + 9) != 44 && *(_DWORD *)(a1 + 48) == (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
    {
      v6 = *(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL);
      v54 = v6;
      v7 = *(_QWORD *)(*v6 + 40LL);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v48 = *(_DWORD **)(v6[112] + 8 * LockArray_high);
      v53 = *(_QWORD *)(v7 + 18216) + 192 * LockArray_high;
      v9 = v53;
      ++*v48;
      ++*(_DWORD *)(v9 + 132);
      if ( *(_DWORD *)(v7 + 20412) )
      {
        v10 = *(_QWORD *)(a1 + 216);
        v47 = *(_DWORD *)(v4 + 24);
        v46 = *(unsigned __int16 *)(v5 + 4);
        v45 = *(_DWORD *)(a1 + 48);
        v11 = *(_DWORD *)(v10 + 24);
        v12 = *(_QWORD *)(v10 + 8);
        Arg2 = *(_BYTE *)(a1 + 16) & 1;
        v13 = *(_QWORD *)(a1 + 256);
        v52 = 8 * __ROR2__(*(_WORD *)(v5 + 6) & 0xFF1F, 8);
        if ( (int)IppInspectFragmentIn(0, v13, *(_QWORD *)(a1 + 208), v12, v11, Arg2, v45, v46, v52, v47, v1) < 1 )
        {
          v14 = Ipv4pFragmentLookup(v6, *(unsigned __int16 *)(v5 + 4), v5, &NewIrql);
          v16 = NewIrql;
          v17 = v14;
          if ( v14 )
          {
            if ( *(_BYTE *)(v14 + 153) != *(_BYTE *)(v5 + 9) )
            {
              LOBYTE(v15) = NewIrql;
              IppDeleteFromReassemblySet(v7 + 20304, v14, v15);
              v40 = *(_DWORD *)(a1 + 48) + 9;
              goto LABEL_47;
            }
            v18 = (__int64)v54;
            if ( *(_DWORD *)(v14 + 200) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
              *(_DWORD *)(v14 + 200) = 0;
          }
          else
          {
            v18 = (__int64)v54;
            v17 = IppCreateInReassemblySet(
                    (PKSPIN_LOCK)(v7 + 20304),
                    *(void **)(a1 + 272),
                    (__int64)v54,
                    *(unsigned __int16 *)(v5 + 4),
                    NewIrql);
            if ( !v17 )
            {
              v2 = 3;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
              goto LABEL_66;
            }
            *(_DWORD *)(v17 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
          }
          if ( (int)WfpTransferReassemblyContextForFragments(v1, *(_QWORD *)(v17 + 208)) < 0
            && (byte_1C020ACBC & 0x20) != 0
            && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_IP_REASSEMBLY_WFP,
              &MICROSOFT_TCPIP_PROVIDER,
              1u,
              *(_DWORD *)(v18 + 8),
              2u);
          }
          v2 = 3;
          *(_DWORD *)(v17 + 184) |= *(_DWORD *)(v1 + 136) & 0xFFF00003;
          v20 = v52;
          *(_DWORD *)(v17 + 184) |= 1 << (*(_BYTE *)(v5 + 1) & 3);
          if ( v20 || *(_WORD *)(v17 + 84) )
            v21 = -21;
          else
            v21 = ~(unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
          if ( *(_DWORD *)(v4 + 24) + (unsigned int)v20 <= v21 )
          {
            if ( (int)IPsecVerifyFragment((int)v17 + 192, v1, *(_DWORD *)(v7 + 24), (int)v5 + 12, v5 + 16) < 0 )
            {
              v2 = 8;
            }
            else
            {
              v23 = *(_DWORD *)(v4 + 24);
              if ( !v23 )
              {
                v2 = 9;
                goto LABEL_55;
              }
              if ( (*(_BYTE *)(v5 + 6) & 0x20) != 0 )
              {
                if ( (v23 & 7) != 0 )
                {
                  LOBYTE(v22) = v16;
                  v2 = 6;
                  IppDeleteFromReassemblySet(v7 + 20304, v17, v22);
                  IppSendError(0, Ipv4Global, a1, 12, 0, 0x2000000, 0);
                  goto LABEL_66;
                }
                v24 = *(_DWORD *)(v17 + 140);
                if ( v24 == -1 )
                {
                  v25 = v52;
LABEL_20:
                  NewIrql = IppReassemblyFindLocation(v7, v17, v25, *(unsigned __int16 *)(v4 + 24), v16);
                  if ( !NewIrql )
                  {
                    v2 = 12;
                    goto LABEL_68;
                  }
                  v27 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
                  v28 = v27 + 16;
                  if ( v27 < 0xFFFFFFFFFFFFFFF0uLL )
                  {
                    v26 = v28 + *(unsigned int *)(v4 + 24);
                    if ( v26 >= v28 )
                    {
                      PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                                      (POOL_TYPE)512,
                                                      v28 + *(unsigned int *)(v4 + 24),
                                                      0x65725049u,
                                                      LowPoolPriority);
                      if ( PoolWithTagPriority )
                      {
                        v30 = *(unsigned int *)(v4 + 24);
                        *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
                        v31 = (unsigned __int64)&PoolWithTagPriority[v27 + 16];
                        *((_DWORD *)PoolWithTagPriority + 14) = v30;
                        v32 = PoolWithTagPriority;
                        v50 = v31;
                        *((_DWORD *)PoolWithTagPriority + 15) = v31 & 0xFFF;
                        *((_WORD *)PoolWithTagPriority + 13) = 0;
                        *((_WORD *)PoolWithTagPriority + 12) = 8 * ((((v31 & 0xFFF) + v30 + 4095) >> 12) + 6);
                        *((_QWORD *)PoolWithTagPriority + 6) = v31 & 0xFFFFFFFFFFFFF000uLL;
                        MmBuildMdlForNonPagedPool((PMDL)(PoolWithTagPriority + 16));
                        v32[4] = *(_WORD *)(v4 + 24);
                        v32[5] = v52;
                        *(_QWORD *)v32 = 0LL;
                        if ( NewIrql != v17 + 96 )
                        {
LABEL_25:
                          RtlCopyMdlToBuffer(
                            *(_QWORD *)(v4 + 32),
                            *(unsigned int *)(v4 + 40),
                            v50,
                            *(unsigned int *)(v4 + 24),
                            v49);
                          IppReassemblyInsertFragment(v17, NewIrql, v32);
                          IppIncreaseReassemblySize(
                            v7 + 20304,
                            v17,
                            (unsigned int)(*(_DWORD *)(v4 + 24) + 256),
                            *(unsigned int *)(v4 + 24));
                          LOBYTE(v33) = v16;
                          if ( *(unsigned __int16 *)(v17 + 84) == *(_DWORD *)(v17 + 140) )
                            Ipv4pReassembleDatagram(a1, v17, v33);
                          else
                            IppCheckReassemblyQuota((PKSPIN_LOCK)(v7 + 20304));
                          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_28:
                          *(_DWORD *)(a1 + 44) = 59;
                          return;
                        }
                        *(_BYTE *)(v17 + 190) = *(_BYTE *)(v5 + 9);
                        *(_DWORD *)(v17 + 216) = *(_DWORD *)(a1 + 308);
                        *(_BYTE *)(v17 + 220) = *(_BYTE *)(a1 + 304);
                        v37 = 4 * (*(_BYTE *)v5 & 0xF);
                        v38 = v37 - 20;
                        *(_WORD *)(v17 + 136) = v38;
                        if ( v37 == 20 )
                        {
LABEL_38:
                          v39 = *(_QWORD *)(a1 + 272);
                          *(_QWORD *)(v17 + 144) = *(_QWORD *)v39;
                          *(_DWORD *)(v17 + 152) = *(_DWORD *)(v39 + 8);
                          goto LABEL_25;
                        }
                        v42 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v38, 0x65725049u, LowPoolPriority);
                        *(_QWORD *)(v17 + 128) = v42;
                        if ( v42 )
                        {
                          IppIncreaseReassemblySize(
                            v7 + 20304,
                            v17,
                            *(unsigned __int16 *)(v17 + 136),
                            *(unsigned __int16 *)(v17 + 136));
                          RtlCopyMdlToBuffer(
                            *(_QWORD *)(v4 + 32),
                            (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
                            *(_QWORD *)(v17 + 128),
                            *(unsigned __int16 *)(v17 + 136),
                            v49);
                          goto LABEL_38;
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                        LOBYTE(v43) = v16;
                        IppDeleteFromReassemblySet(v7 + 20304, v17, v43);
                        ExFreePoolWithTag(v32, 0);
                        goto LABEL_66;
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                    }
                  }
                  LOBYTE(v26) = v16;
                  IppDeleteFromReassemblySet(v7 + 20304, v17, v26);
LABEL_66:
                  v9 = v53;
                  goto LABEL_67;
                }
                v25 = v52;
                if ( v23 + (unsigned int)v52 <= v24 )
                  goto LABEL_20;
                goto LABEL_54;
              }
              v25 = v52;
              v34 = *(_DWORD *)(v17 + 140);
              v35 = v52 + v23;
              if ( v34 == -1 )
              {
                v36 = *(unsigned __int16 *)(v17 + 84);
                *(_DWORD *)(v17 + 140) = v35;
                if ( v36 <= v35 && *(unsigned __int16 *)(v17 + 86) <= v35 )
                  goto LABEL_20;
LABEL_54:
                v2 = 11;
                goto LABEL_55;
              }
              if ( v35 == v34 )
                goto LABEL_20;
              v2 = 10;
            }
LABEL_55:
            LOBYTE(v22) = v16;
            IppDeleteFromReassemblySet(v7 + 20304, v17, v22);
            goto LABEL_68;
          }
          LOBYTE(v19) = v16;
          v2 = 5;
          IppDeleteFromReassemblySet(v7 + 20304, v17, v19);
          v40 = *(_DWORD *)(a1 + 48) + 6;
LABEL_47:
          IppSendError(0, Ipv4Global, a1, 12, 0, _byteswap_ulong(v40), 0);
          goto LABEL_66;
        }
        v2 = 2;
      }
      else
      {
        v2 = 1;
      }
LABEL_67:
      ++v48[2];
      ++*(_DWORD *)(v9 + 140);
LABEL_68:
      if ( (byte_1C020ACBD & 0x10) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        McTemplateK0qqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_DROP,
          &MICROSOFT_TCPIP_PROVIDER,
          v2,
          2u,
          *((_DWORD *)v54 + 2));
      v41 = *(_QWORD *)(a1 + 8);
      if ( v41 )
        *(_DWORD *)(v41 + 140) = -1073741285;
      goto LABEL_28;
    }
  }
  *(_DWORD *)(v1 + 140) = -1073741250;
}
