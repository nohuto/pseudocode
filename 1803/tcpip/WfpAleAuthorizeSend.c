/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C000A3D0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     CarReleaseCacheAwareReference @ 0x1C006B9C0 (CarReleaseCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAcquireSpinLock @ 0x1C0122484 (WfpAcquireSpinLock.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C012A97C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C012AA54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C012F270 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        __int64 a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        int *a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        __int64 *a19,
        _BYTE *a20)
{
  __int16 v22; // r14
  __int16 v23; // r15
  int v24; // eax
  int v25; // edx
  unsigned int **v26; // rax
  unsigned int *v27; // rax
  unsigned int v28; // ecx
  int LockArray_high; // eax
  __int64 v30; // rsi
  char *v31; // r13
  int v32; // edx
  _DWORD *v33; // rcx
  __int64 v34; // rsi
  int v35; // r13d
  __int64 v36; // rdx
  __int64 v37; // rsi
  __int64 v38; // r13
  __int64 v39; // rcx
  __int64 v40; // r13
  char v41; // al
  __int64 v42; // rdx
  unsigned int *v43; // rsi
  int v44; // ecx
  PIO_WORKITEM *v45; // rcx
  __int64 v47; // r8
  __int64 v48; // rdi
  unsigned int *v49; // rax
  __int64 v50; // rsi
  bool v51; // zf
  __int64 v52; // rax
  char v53; // r13
  _DWORD *v54; // rcx
  __int64 v55; // r11
  unsigned int *v56; // rsi
  __int64 v57; // rax
  __int64 v58; // rax
  char v59; // [rsp+E0h] [rbp-80h]
  char v60[7]; // [rsp+E1h] [rbp-7Fh] BYREF
  unsigned int *v61; // [rsp+E8h] [rbp-78h]
  int v62; // [rsp+F0h] [rbp-70h]
  int v63; // [rsp+F4h] [rbp-6Ch]
  int v64; // [rsp+F8h] [rbp-68h]
  __int64 v65; // [rsp+100h] [rbp-60h]
  __int64 v66; // [rsp+108h] [rbp-58h]
  void *v67; // [rsp+110h] [rbp-50h]
  __int64 *v68; // [rsp+118h] [rbp-48h]
  __int64 v69; // [rsp+120h] [rbp-40h]
  _BYTE *v70; // [rsp+128h] [rbp-38h]
  PVOID Context; // [rsp+130h] [rbp-30h]
  int v72; // [rsp+138h] [rbp-28h] BYREF
  unsigned int *v73; // [rsp+140h] [rbp-20h]
  int v74; // [rsp+148h] [rbp-18h] BYREF
  unsigned int *v75; // [rsp+150h] [rbp-10h]
  __int64 v76; // [rsp+158h] [rbp-8h]
  __int64 v77; // [rsp+160h] [rbp+0h]
  __int64 v78; // [rsp+168h] [rbp+8h]
  _DWORD *v79; // [rsp+170h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+190h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+1A8h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+1C0h] [rbp+60h] BYREF
  _QWORD v84[42]; // [rsp+1E0h] [rbp+80h] BYREF
  __int64 v85[5]; // [rsp+330h] [rbp+1D0h] BYREF

  v22 = a5;
  v23 = a7;
  v61 = a6;
  v66 = a8;
  Context = a9;
  v64 = a10;
  v78 = a16;
  v77 = a17;
  v79 = a18;
  v62 = a3;
  v68 = a19;
  v70 = a20;
  v65 = a4;
  v69 = a12;
  v60[0] = 0;
  memset(v84, 0, sizeof(v84));
  HIDWORD(v84[1]) = 4;
  v84[2] = 0LL;
  v84[5] = 0LL;
  v84[4] = 0LL;
  v84[26] = v65;
  LOWORD(v84[27]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v84[27] + 2) = *v61;
  else
    *(_OWORD *)((char *)&v84[27] + 2) = *(_OWORD *)v61;
  WORD1(v84[29]) = a7;
  if ( v66 )
    *(_QWORD *)((char *)&v84[29] + 4) = *(_QWORD *)v66;
  v84[31] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 36);
  v24 = *a15;
  v84[33] = a15;
  if ( v24 == 1634496585 )
  {
    v47 = *((_QWORD *)a15 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v47
                                      + (unsigned int)(*(_DWORD *)(v47 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v47 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 24), 2uLL);
  }
  else if ( v24 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  v25 = 3;
  LODWORD(v84[32]) = v64;
  v84[3] = WfpAlepAuthorizeSendCompletion;
  v26 = *(unsigned int ***)(v65 + 16);
  v84[39] = a12;
  LOBYTE(v84[40]) = 0;
  LOBYTE(v84[9]) = 1;
  if ( a2 == 2 )
  {
    v63 = 48;
    v84[7] = &dword_1C01EA42C;
    v84[6] = &dword_1C01EA430;
    v84[8] = &dword_1C01EA428;
    v27 = *v26;
    v67 = &unk_1C01B1AE0;
    v28 = *v27;
    LODWORD(v73) = _byteswap_ulong(*a6);
    LODWORD(v75) = _byteswap_ulong(v28);
  }
  else
  {
    v73 = a6;
    LOWORD(v63) = 50;
    v25 = 11;
    v84[7] = &dword_1C01EA450;
    v84[6] = &dword_1C01EA454;
    v84[8] = &dword_1C01EA44C;
    v49 = *v26;
    v67 = &unk_1C01B1B3A;
    v75 = v49;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v72 = v25;
  v74 = v25;
  v30 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v31 = (char *)endpointHandleTable + v30;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v30 + 64), &LockHandle);
  v32 = 0;
  if ( *((int *)v31 + 18) >= 0 )
  {
    v33 = v31 + 128;
    do
    {
      while ( *v33 )
        ;
      ++v32;
      v33 += 16;
    }
    while ( v32 <= *((_DWORD *)v31 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v30 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v30 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v30 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v30 + 384));
    v76 = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v85, 0, sizeof(v85));
  v34 = (__int64)v68;
  v35 = v62;
  v36 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v63,
          (_DWORD)v67,
          a2,
          v62,
          v65,
          (__int64)&v74,
          a5,
          *(_BYTE *)(v65 + 24),
          *(_QWORD *)(*(_QWORD *)(v65 + 8) + 16LL),
          (__int64)v61,
          (__int64)&v72,
          a7,
          v66,
          (__int64)Context,
          v64,
          a11,
          v69,
          (__int64)v84,
          a13,
          a14,
          (__int64)a15,
          v78,
          v77,
          (__int64)v85,
          (__int64)v68,
          (__int64)v70,
          (__int64)v60);
  v67 = (void *)v36;
  *v79 = v85[4];
  v59 = BYTE1(v84[9]);
  if ( !BYTE1(v84[9]) )
  {
    if ( *(_QWORD *)v34 && !*v70 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v34 + 32LL) & 0x8000) != 0 )
        v36 = -1073741790LL;
      v67 = (void *)v36;
    }
    if ( v36 )
      goto LABEL_79;
  }
  v37 = *(_QWORD *)v34;
  if ( !v37 )
    goto LABEL_79;
  v38 = v37;
  if ( a11 )
  {
    _InterlockedOr((volatile signed __int32 *)(v37 + 32), 0x1000000u);
    v38 = *v68;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &v81);
  while ( *(_DWORD *)(v38 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
  {
    v39 = v69;
LABEL_66:
    v40 = (__int64)v68;
    _InterlockedOr((volatile signed __int32 *)(*v68 + 36), 0x2000u);
    if ( v39
      && (v70 || !*(_QWORD *)(*(_QWORD *)v40 + 432LL))
      && *(_DWORD *)(v37 + 24) == 6
      && (*(_DWORD *)(v37 + 32) & 0x10) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)v40 + 432LL) = v39;
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 344));
    }
    goto LABEL_29;
  }
  v39 = v69;
  if ( v69 )
    goto LABEL_66;
  v40 = (__int64)v68;
LABEL_29:
  KeReleaseInStackQueuedSpinLock(&v81);
  _InterlockedOr((volatile signed __int32 *)(v37 + 36), 0x80u);
  v41 = v59;
  if ( !v59 || v60[0] )
  {
    v35 = v62;
    goto LABEL_31;
  }
  v50 = v84[41];
  WfpAcquireSpinLock(v84[41], &v82);
  v51 = gWfpPerProContext == 0;
  v52 = *(_QWORD *)v40;
  v53 = *(_BYTE *)(v50 + 320);
  *(_QWORD *)(v50 + 16) = v52;
  if ( !v51 )
  {
    v54 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v54 == 4 )
      *v54 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&v82);
  if ( v53 )
    WfpAleHandleSendCompletion((PSLIST_ENTRY)v50);
  v35 = v62;
LABEL_79:
  v41 = v59;
LABEL_31:
  if ( v41 )
    return 259LL;
  v42 = 2LL;
  if ( LODWORD(v85[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v84[7]);
    v55 = v65;
    if ( *(_DWORD *)(v65 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v56 = v61;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
            goto LABEL_93;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v65 + 16),
            a5,
            (__int64)v61,
            a7,
            *(_DWORD *)(a1 + 24));
          goto LABEL_87;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v56 = v61;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v65 + 16),
            a5,
            (__int64)v61,
            a7,
            *(_DWORD *)(a1 + 24));
LABEL_87:
          v55 = v65;
          v42 = 2LL;
        }
LABEL_93:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v35 == 1 || a2 == 23 && v35 == 58 )
          {
            v57 = v66;
            v23 = __ROR2__(*(unsigned __int8 *)(v66 + 5), 8);
          }
          else
          {
            v57 = v66;
          }
          if ( a2 == 2 && v35 == 1 || a2 == 23 && v35 == 58 )
            v22 = __ROR2__(*(unsigned __int8 *)(v57 + 4), 8);
          WfpAleAuditEvent(
            5157,
            16,
            (unsigned __int16)v63,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
            a2,
            v55,
            v22,
            (__int64)v56,
            v23,
            *(_WORD *)(a1 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
            0LL,
            0LL,
            v85[2],
            v85[0]);
        }
        goto LABEL_38;
      }
    }
    v56 = v61;
    goto LABEL_93;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
      goto LABEL_36;
    v43 = v61;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v65 + 16),
        a5,
        (__int64)v61,
        a7,
        *(_DWORD *)(a1 + 24));
LABEL_108:
      v42 = 2LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
    {
LABEL_36:
      v43 = v61;
      goto LABEL_37;
    }
    v43 = v61;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v65 + 16),
        a5,
        (__int64)v61,
        a7,
        *(_DWORD *)(a1 + 24));
      goto LABEL_108;
    }
  }
LABEL_37:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v35 == 1 || a2 == 23 && v35 == 58 )
    {
      v58 = v66;
      v23 = __ROR2__(*(unsigned __int8 *)(v66 + 5), 8);
    }
    else
    {
      v58 = v66;
    }
    if ( a2 == 2 && v35 == 1 || a2 == 23 && v35 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v58 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v63,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v65,
      v22,
      (__int64)v43,
      v23,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      0LL,
      0LL,
      v85[2],
      v85[0]);
  }
LABEL_38:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      v48 = *((_QWORD *)a15 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(v48 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v48 + 384), &v83);
      while ( *(_DWORD *)(v48 + 392) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock((__int64)a15);
      KeReleaseInStackQueuedSpinLock(&v83);
      IppDereferenceInterface((PVOID)v48);
    }
    else if ( (unsigned __int8)CarReleaseCacheAwareReference(*((_QWORD *)a15 + 4), v42) )
    {
      IppCleanupLocalAddress(a15);
    }
  }
  else if ( *a15 == 1701736521 )
  {
    v44 = a15[1];
    if ( v44 == 2 && (*((_BYTE *)a15 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a15 + 1) + 336LL) + 56LL));
      v44 = a15[1];
    }
    if ( v44 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(a15 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a15);
  }
  v45 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v45[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v45);
  return (__int64)v67;
}
