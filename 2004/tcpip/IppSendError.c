/*
 * XREFs of IppSendError @ 0x1C00563AC
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C00562F4 (IppSendErrorListForDiscardReason.c)
 *     IppSendErrorList @ 0x1C0167CFC (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReceiveFragment @ 0x1C0190D18 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C0198DF0 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C0198F50 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C0199E98 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C005601C (IppFindNextHopAndSource.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0056840 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     IppFindPathUnderLock @ 0x1C00568CC (IppFindPathUnderLock.c)
 *     IppRateLimitIcmp @ 0x1C00569EC (IppRateLimitIcmp.c)
 *     IppGetScopeId @ 0x1C0056BB4 (IppGetScopeId.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C0056C00 (IppRateLimitIcmpOnInterface.c)
 *     IppSendControl @ 0x1C0056C54 (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C0056EE4 (IppAllocateIcmpError.c)
 *     IppComputeIcmpPayloadSize @ 0x1C0056FB4 (IppComputeIcmpPayloadSize.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017C288 (LogEtwIcmpDrop.c)
 */

__int64 __fastcall IppSendError(
        char a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        char a7)
{
  bool v9; // zf
  __int64 v10; // r14
  KSPIN_LOCK **v11; // r15
  __int64 v12; // rbx
  struct _NET_BUFFER *v13; // r13
  bool v14; // r12
  unsigned int v15; // esi
  __int64 result; // rax
  int v17; // r10d
  __int64 v18; // r12
  int NextHopAndSource; // esi
  __int64 v20; // rbx
  _DWORD *v21; // rax
  char v22; // al
  unsigned int ScopeId; // eax
  KSPIN_LOCK *v24; // r12
  unsigned int v25; // ebx
  __int64 v26; // r13
  int v27; // edi
  int v28; // esi
  KIRQL v29; // al
  unsigned int LockArray_high; // r15d
  KIRQL v31; // r14
  __int64 v32; // rdi
  __int64 PathUnderLock; // rax
  __int64 v34; // r8
  __int64 v35; // rbx
  char v36; // al
  __int64 v37; // rdi
  ULONG v38; // eax
  __int64 v39; // r14
  struct _NET_BUFFER *v40; // r12
  PMDL MdlChain; // rcx
  __int64 DataOffset; // rdx
  char *v43; // rcx
  __int64 v44; // rdx
  char *DataBuffer; // rax
  char v46; // cl
  int v47; // eax
  __int64 v48; // rbx
  __int64 v49; // r13
  char v50; // al
  __int64 v51; // rcx
  int v52; // r11d
  __int64 v53; // rax
  _DWORD *v54; // rcx
  unsigned int v55; // edx
  __int64 v56; // rax
  _DWORD *v57; // rcx
  void *v58; // rcx
  int v59; // [rsp+30h] [rbp-D0h]
  char v60; // [rsp+60h] [rbp-A0h] BYREF
  char v61; // [rsp+61h] [rbp-9Fh]
  unsigned __int8 v62; // [rsp+62h] [rbp-9Eh]
  __int64 v63; // [rsp+68h] [rbp-98h]
  ULONG v64; // [rsp+70h] [rbp-90h]
  unsigned int v65; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v66; // [rsp+78h] [rbp-88h] BYREF
  int v67; // [rsp+7Ch] [rbp-84h]
  KSPIN_LOCK **v68; // [rsp+80h] [rbp-80h]
  __int64 v69; // [rsp+88h] [rbp-78h]
  char v70[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v71; // [rsp+98h] [rbp-68h]
  __int64 v72; // [rsp+A0h] [rbp-60h]
  __int64 v73; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v76; // [rsp+C0h] [rbp-40h] BYREF
  struct _NET_BUFFER *v77; // [rsp+D0h] [rbp-30h]
  _QWORD v78[26]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 Storage; // [rsp+1B0h] [rbp+B0h] BYREF

  v69 = a3;
  v63 = a2;
  v61 = a1;
  v62 = a4;
  memset(v78, 0, sizeof(v78));
  v9 = (*(_BYTE *)(a3 + 176) & 1) == 0;
  v10 = 0LL;
  LOBYTE(v78[25]) = a4;
  v11 = 0LL;
  v12 = *(_QWORD *)(a3 + 8);
  BYTE1(v78[25]) = a5;
  HIDWORD(v78[25]) = a6;
  v73 = 0LL;
  v13 = *(struct _NET_BUFFER **)(v12 + 8);
  v77 = v13;
  v71 = 0LL;
  v74 = 0LL;
  v64 = 0;
  v66 = 0;
  v67 = 0;
  v72 = v12;
  if ( !v9 )
    goto LABEL_63;
  v9 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v14 = 0;
  v65 = 0;
  v15 = 0;
  Storage = 0LL;
  v60 = 0;
  if ( v9 )
    v15 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v12, v15, 0LL);
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, char *, unsigned int *, _QWORD, _DWORD))(v63 + 248))(
         v13,
         1LL,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         &v60,
         &v65,
         0LL,
         0) >= 0
    && (v60 == 1 || v60 == 58)
    && v13->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v13, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v46 = *DataBuffer;
      if ( v60 == 1 )
      {
        if ( (unsigned __int8)(v46 - 3) <= 2u || (unsigned __int8)(v46 - 11) <= 1u )
          v14 = 1;
      }
      else
      {
        v14 = v46 >= 0;
      }
    }
  }
  if ( v65 > v15 )
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v65 - v15, 0LL);
  }
  else if ( v65 < v15 )
  {
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v15 - v65);
  }
  if ( v14 )
  {
LABEL_63:
    result = 3221226011LL;
    v17 = 9;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v12 + 140) = -1073741285;
    goto LABEL_64;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v12 + 136) & 0x40000000) != 0) )
  {
    result = 3221226011LL;
    v17 = 10;
    *(_DWORD *)(v12 + 140) = -1073741285;
LABEL_14:
    LODWORD(v18) = v63;
    NextHopAndSource = -1073741285;
    goto LABEL_15;
  }
  v78[18] = *(_QWORD *)(a3 + 256);
  v21 = *(_DWORD **)(a3 + 208);
  if ( v21 && *v21 == 1634496585 )
  {
    if ( v21[6] == 1 )
      v10 = *(_QWORD *)(a3 + 208);
    v71 = v10;
  }
  v68 = *(KSPIN_LOCK ***)(*(_QWORD *)(a3 + 216) + 8LL);
  v11 = v68;
  v22 = IppRateLimitIcmpOnInterface(v68);
  LODWORD(v18) = v63;
  if ( v22 )
  {
    v17 = 11;
LABEL_55:
    result = 3221226011LL;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v12 + 140) = -1073741285;
    goto LABEL_15;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(v63 + 160))(v78[18]) )
  {
    v17 = 13;
    goto LABEL_55;
  }
  if ( v10 && v11 != *(KSPIN_LOCK ***)(v10 + 8) )
    v71 = 0LL;
  ScopeId = IppGetScopeId(v11, v78[18]);
  v24 = *v11;
  v25 = ScopeId;
  v26 = v78[18];
  v27 = *(unsigned __int16 *)(*(_QWORD *)((*v11)[5] + 16) + 6LL);
  v28 = RtlCompute37Hash((unsigned int)g_37HashSeed, v78[18], *(unsigned __int16 *)(*(_QWORD *)((*v11)[5] + 16) + 6LL));
  v29 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = v29;
  RtlAcquireScalableReadLockAtDpcLevel(v24 + 96);
  v59 = v27;
  v32 = v71;
  PathUnderLock = IppFindPathUnderLock(v24, v28 | 0x80000000, v26, v25, v68, v71, v59);
  LOBYTE(v34) = v31;
  v35 = PathUnderLock;
  RtlReleaseScalableReadLock(v24 + 96, LockArray_high, v34);
  v78[4] = v35;
  if ( !v35 )
  {
    v11 = v68;
    v75 = 0LL;
    v76 = 0LL;
    v47 = IppGetScopeId(v68, v78[18]);
    NextHopAndSource = IppFindNextHopAndSource(
                         (int)*v11,
                         (int)v11,
                         v78[18],
                         v47,
                         v32,
                         (__int64)&v75,
                         (__int64)&v76,
                         0LL,
                         (__int64)v70);
    if ( NextHopAndSource >= 0 )
    {
      v78[5] = v75;
      v78[14] = v76;
      goto LABEL_33;
    }
    result = 3221226011LL;
    v17 = 13;
    *(_DWORD *)(v72 + 140) = -1073741285;
LABEL_64:
    LODWORD(v18) = v63;
    goto LABEL_39;
  }
  v36 = IppRateLimitIcmp(v35);
  v11 = v68;
  if ( v36 )
  {
    result = 3221226011LL;
    v17 = 12;
    *(_DWORD *)(v72 + 140) = -1073741285;
    goto LABEL_14;
  }
LABEL_33:
  v37 = v69;
  if ( (*(_BYTE *)(v69 + 177) & 0x40) != 0 )
  {
    v38 = v64;
  }
  else
  {
    NetioRetreatNetBufferList(v72, *(unsigned int *)(v69 + 48), 0LL);
    v38 = *(_DWORD *)(v37 + 48);
    *(_DWORD *)(v37 + 48) = 0;
    v64 = v38;
  }
  v18 = v63;
  v39 = (unsigned int)IppComputeIcmpPayloadSize(v37, v63, v38, &v66);
  result = IppAllocateIcmpError(v78, &v74, (unsigned int)*(unsigned __int16 *)(v18 + 40) + 24, v39);
  NextHopAndSource = result;
  if ( (int)result >= 0 )
  {
    v40 = v77;
    MdlChain = v77->MdlChain;
    DataOffset = v77->DataOffset;
    if ( *(char *)(v37 + 177) < 0 )
    {
      v48 = v66;
      v49 = v74;
      RtlCopyMdlToBuffer(MdlChain, DataOffset, v74, v66, &v73);
      NetioAdvanceNetBuffer(v40, v64);
      RtlCopyMdlToBuffer(v40->MdlChain, v40->DataOffset, v48 + v49, v39 - v48, &v73);
      v18 = v63;
      v43 = Ipv4Global;
      v50 = *(_BYTE *)(v37 + 44);
      if ( (char *)v63 == Ipv4Global )
        *(_BYTE *)(v49 + 9) = v50;
      else
        *(_BYTE *)(v49 + 6) = v50;
    }
    else
    {
      RtlCopyMdlToBuffer(MdlChain, DataOffset, v74, (unsigned int)v39, &v73);
      v18 = v63;
    }
    LOBYTE(v43) = v61;
    result = IppSendControl(v43, v18, v78);
    v17 = v67;
LABEL_39:
    if ( NextHopAndSource >= 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v17 = v67;
LABEL_15:
  if ( (byte_1C0206D4A & 8) != 0 )
  {
    v51 = 0LL;
    v52 = 0;
    if ( v78[4] )
    {
      v51 = **(_QWORD **)(*(_QWORD *)v78[4] + 16LL);
    }
    else
    {
      v53 = v78[14];
      if ( v78[14] || (v53 = *(_QWORD *)(v69 + 208)) != 0 && *(_DWORD *)v53 == 1634496585 )
        v51 = **(_QWORD **)(v53 + 16);
    }
    if ( v11 )
      v52 = *(_DWORD *)*v11;
    result = LogEtwIcmpDrop(v18, 0, v62, a5, v17, NextHopAndSource, v52, v51, *(_QWORD *)(v69 + 256));
  }
LABEL_16:
  v20 = v78[4];
  if ( v78[4] )
  {
    v44 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v9 = *(_DWORD *)(v78[4] + 80LL) == 0;
    *(_DWORD *)(v78[4] + 84LL) = (v44 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v44) >> 1)) >> 8;
    if ( v9 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 80), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v54 = *(_DWORD **)(v20 + 160);
      if ( v54 )
      {
        v55 = *(_DWORD *)(v20 + 152);
        if ( v55 )
        {
          v56 = *(_QWORD *)(v20 + 160);
          if ( !*(_BYTE *)(v20 + 72) && !v54[29] && v55 > v54[30] )
          {
            --v54[33];
            v56 = *(_QWORD *)(v20 + 160);
          }
          --*(_DWORD *)(v56 + 124);
          v54 = *(_DWORD **)(v20 + 160);
        }
        IppDereferenceRoute(v54);
        *(_QWORD *)(v20 + 160) = 0LL;
      }
      v57 = *(_DWORD **)(v20 + 168);
      if ( v57 )
      {
        if ( *v57 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v57);
        }
        else if ( *v57 == 1701736521 )
        {
          IppDereferenceNeighbor(v57);
        }
        *(_QWORD *)(v20 + 168) = 0LL;
      }
      if ( *(_QWORD *)v20 )
        IppDereferenceLocalAddress(*(_QWORD *)v20);
      v58 = *(void **)(v20 + 176);
      if ( v58 )
        ExFreePoolWithTag(v58, 0x676E7049u);
      result = FsbFree(v20);
    }
  }
  if ( v78[5] )
  {
    result = *(unsigned int *)v78[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v78[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = IppDereferenceNeighbor(v78[5]);
    }
  }
  if ( v78[14] )
    return IppDereferenceLocalAddress(v78[14]);
  return result;
}
