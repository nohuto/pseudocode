/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0021050
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01A8B68 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C01A9068 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C002143C (IppHandleAddressLifetimeTimeout.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C00BB798 (CopyPrefix.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D5628 (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qsqqbr2qqqqqqqq @ 0x1C0187AB4 (McTemplateK0qsqqbr2qqqqqqqq.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  unsigned __int8 v8; // bl
  char v10; // r13
  unsigned int v11; // r14d
  unsigned int v12; // r12d
  PRTL_AVL_TABLE *v13; // r10
  PRTL_AVL_TABLE *v14; // rcx
  _DWORD *v15; // rax
  char *v16; // rsi
  bool v17; // zf
  char *v18; // r9
  unsigned int v19; // edx
  char *v20; // r8
  char v21; // cl
  char v22; // al
  _DWORD *v23; // rbx
  unsigned int v24; // ecx
  __int64 v25; // rdx
  unsigned __int64 v26; // r11
  unsigned int v27; // edx
  unsigned __int64 v28; // r11
  unsigned int v29; // eax
  int v30; // r8d
  int v31; // edx
  unsigned int v32; // ecx
  unsigned int v33; // r9d
  unsigned int v34; // eax
  unsigned int v35; // edx
  unsigned int v36; // r10d
  unsigned int v37; // r8d
  _DWORD *v38; // rbx
  int v39; // r9d
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  _DWORD *v42; // rbx
  _BYTE *v43; // r9
  __int64 v44; // r10
  int v45; // r14d
  char v46; // r11
  __int64 v47; // r13
  int v48; // r12d
  int RestartKey; // [rsp+20h] [rbp-E0h]
  int RestartKeya; // [rsp+20h] [rbp-E0h]
  char v52[4]; // [rsp+40h] [rbp-C0h]
  char v53[4]; // [rsp+40h] [rbp-C0h]
  char v54[4]; // [rsp+50h] [rbp-B0h]
  char v55[4]; // [rsp+50h] [rbp-B0h]
  char v56; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+88h] [rbp-78h]
  char v60; // [rsp+90h] [rbp-70h]
  char v61; // [rsp+94h] [rbp-6Ch]
  char v62[4]; // [rsp+98h] [rbp-68h]
  unsigned int v63; // [rsp+9Ch] [rbp-64h]
  _DWORD *v64; // [rsp+A0h] [rbp-60h] BYREF
  void *Src; // [rsp+A8h] [rbp-58h]
  __int64 v66; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v68; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v69[2]; // [rsp+D0h] [rbp-30h] BYREF
  ULONG DeleteCount[8]; // [rsp+E0h] [rbp-20h] BYREF

  Src = a7;
  v8 = a3;
  v10 = 1;
  v11 = a4;
  v56 = 1;
  v63 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 11LL);
  v68 = 0uLL;
  memset(DeleteCount, 0, sizeof(DeleteCount));
  v12 = a5;
LABEL_2:
  v13 = (PRTL_AVL_TABLE *)(a1 + 600);
  while ( 1 )
  {
LABEL_3:
    if ( v13[1] )
    {
      v14 = *(PRTL_AVL_TABLE **)&DeleteCount[2];
      if ( !*(_QWORD *)&DeleteCount[2] )
        v14 = (PRTL_AVL_TABLE *)*v13;
      if ( v14 == v13 )
        *(_QWORD *)&DeleteCount[2] = 0LL;
      else
        *(_QWORD *)&DeleteCount[2] = *v14;
      v15 = 0LL;
      if ( v14 != v13 )
        v15 = v14;
      goto LABEL_10;
    }
    AllocateRoutine_low = LODWORD((*v13)->AllocateRoutine);
    FreeRoutine = (unsigned int)(*v13)->FreeRoutine;
    v15 = RtlEnumerateGenericTableLikeADirectory(
            *v13,
            0LL,
            0LL,
            1u,
            (PVOID *)&DeleteCount[2],
            DeleteCount,
            (char *)&DeleteCount[4] - AllocateRoutine_low);
    v42 = v15;
    if ( !v15 )
      break;
    memmove(&DeleteCount[4], (char *)v15 + AllocateRoutine_low, FreeRoutine);
    v11 = a4;
    v15 = v42 - 8;
    v8 = a3;
    v13 = (PRTL_AVL_TABLE *)(a1 + 600);
LABEL_10:
    if ( !v15 )
      break;
    v16 = (char *)(v15 - 18);
    v17 = v15[8] == 0;
    v64 = v15 - 18;
    if ( !v17 )
    {
      v18 = a2;
      v19 = v8;
      v20 = (char *)**((_QWORD **)v16 + 2);
      while ( v19 > 8 )
      {
        v21 = *v20++;
        v22 = *v18++;
        if ( v21 != v22 )
          goto LABEL_3;
        v19 -= 8;
      }
      if ( (!v19 || (unsigned __int8)*v20 >> (8 - v19) == (unsigned __int8)*v18 >> (8 - v19))
        && (*((_DWORD *)v16 + 15) & 0xF0) == 0x40 )
      {
        v23 = v64;
        v24 = v64[35];
        v25 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)v62 = v64[37];
        v61 = v24;
        v26 = v25 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v25) >> 1);
        v27 = v64[36];
        v28 = v26 >> 8;
        v59 = v28;
        v29 = v28 - *(_DWORD *)v62;
        v60 = v27;
        if ( v27 == -1 )
        {
          v30 = -1;
        }
        else if ( v29 >= v27 )
        {
          v30 = 0;
        }
        else
        {
          v30 = v27 - v29;
        }
        v64[36] = v30;
        if ( v24 == -1 )
        {
          v31 = -1;
        }
        else if ( v29 >= v24 )
        {
          v31 = 0;
        }
        else
        {
          v31 = v24 - v29;
        }
        v23[35] = v31;
        v32 = v31;
        v23[37] = v28;
        if ( (byte_1C020ACB4 & 2) != 0 )
        {
          v43 = (_BYTE *)*((_QWORD *)v23 + 1);
          v44 = *(_QWORD *)(*(_QWORD *)v43 + 40LL);
          if ( (char *)v44 == &Ipv4Global )
          {
            v45 = 0;
            v46 = 4;
            v47 = 0LL;
            v48 = ***((_DWORD ***)v16 + 2);
          }
          else
          {
            v46 = 6;
            LOBYTE(v48) = 0;
            v45 = *(unsigned __int16 *)(*(_QWORD *)(v44 + 16) + 6LL);
            v47 = **((_QWORD **)v16 + 2);
          }
          v32 = v31;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v43[404] & 2) != 0) )
          {
            McTemplateK0qsqqbr2qqqqqqqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v44 + 8),
              v45,
              v48,
              v47,
              v46,
              v59,
              v62[0],
              v61,
              v60,
              v59,
              v31,
              v30);
            v32 = v23[35];
          }
          LODWORD(v28) = v59;
          v11 = a4;
          v10 = v56;
        }
        if ( v11 > 0x3840 || v11 > v32 || a6 )
        {
          v23[35] = v11;
          v32 = v11;
        }
        else if ( v32 > 0x3840 )
        {
          v23[35] = 14400;
          v32 = 14400;
        }
        v17 = v16[60] == 69;
        v12 = a5;
        v33 = a5;
        v23[36] = a5;
        if ( v17 )
        {
          v35 = v28 - v23[38];
          v36 = dword_1C01FC514;
          if ( v32 > dword_1C01FC510 || (v37 = v32, v35 > dword_1C01FC510 - v32) )
          {
            if ( dword_1C01FC510 <= v35 )
            {
              v23[35] = 0;
              v37 = 0;
            }
            else
            {
              v37 = dword_1C01FC510 - v35;
              v23[35] = dword_1C01FC510 - v35;
            }
          }
          if ( a5 > v36 || (v32 = v37, v33 = a5, v35 > v36 - a5) )
          {
            v32 = v37;
            if ( v36 <= v35 )
            {
              v23[36] = 0;
              v33 = 0;
            }
            else
            {
              v33 = v36 - v35;
              v23[36] = v36 - v35;
            }
          }
        }
        v34 = v23[36];
        if ( v32 < v33 )
          v34 = v32;
        v23[36] = v34;
        IppHandleAddressLifetimeTimeout(v23, (unsigned int)v28);
        if ( v23[35] )
        {
          memmove(v23 + 43, Src, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
          if ( v16[60] == 68 )
          {
            v10 = 0;
            v56 = 0;
          }
        }
        v8 = a3;
        goto LABEL_2;
      }
    }
  }
  if ( v10 )
  {
    if ( a4 )
    {
      v68 = *(_OWORD *)a2;
      memmove((char *)v69 - (v63 >> 3), (const void *)(a1 + 528), v63 >> 3);
      v54[0] = 0;
      v52[0] = 0;
      LOBYTE(RestartKey) = 68;
      LODWORD(v15) = IppFindOrCreateLocalAddress(
                       *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                       &v68,
                       1LL,
                       a1,
                       RestartKey,
                       v12,
                       a4,
                       a3,
                       *(_DWORD *)v52,
                       0LL,
                       *(_DWORD *)v54,
                       0LL,
                       &v64);
      if ( (int)v15 >= 0 )
      {
        v38 = v64;
        memmove(v64 + 43, Src, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
        IppDereferenceLocalAddress(v38);
        if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
        {
          v69[0] = 0LL;
          v69[1] = 0LL;
          CopyPrefix(v69, a2, a3, 16LL);
          v55[0] = 0;
          v53[0] = 0;
          LOBYTE(RestartKeya) = 68;
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      v69,
                      2LL,
                      a1,
                      RestartKeya,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                      *(_DWORD *)v53,
                      0LL,
                      *(_DWORD *)v55,
                      0LL,
                      &v66) >= 0 )
            IppDereferenceLocalAddress(v66);
        }
        if ( *a2 != -2 || (LOBYTE(v15) = a2[1] & 0xC0, (_BYTE)v15 != 0xC0) )
        {
          LODWORD(v15) = IppCreateLocalTemporaryAddress((_DWORD)a2, a1, (_DWORD)v38, v39, (__int64)&v67);
          if ( (int)v15 >= 0 )
            LOBYTE(v15) = IppDereferenceLocalAddress(v67);
        }
      }
    }
  }
  return (char)v15;
}
