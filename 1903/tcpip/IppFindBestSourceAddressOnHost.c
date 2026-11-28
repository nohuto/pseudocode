/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x1C0071F94
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C0075640 (IpNlpQueryPathInformation.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0091914 (IppFindSourceAtDpcHelper.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C00725E0 (IppUpdateBestSourceAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 v3; // r12
  IN6_ADDR *v4; // r15
  __int64 v5; // r9
  __int64 v6; // rax
  int v7; // esi
  __int64 (__fastcall *v8)(IN6_ADDR *); // rax
  IN6_ADDR *v9; // rdi
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  IN6_ADDR *v16; // r8
  UCHAR v17; // cl
  char v18; // al
  __int64 v19; // rax
  _QWORD *v20; // r13
  __int64 v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r9
  int v26; // r8d
  int v27; // eax
  __int64 v28; // rbx
  int v29; // esi
  __int64 (__fastcall *v30)(IN6_ADDR *); // rax
  IN6_ADDR *v31; // r14
  char *v32; // rbx
  KIRQL v33; // r15
  char *v34; // r9
  __int64 v35; // r11
  unsigned int v36; // edx
  char *v37; // r8
  IN6_ADDR *v38; // r10
  UCHAR v39; // cl
  char v40; // al
  __int64 v41; // rax
  int v42; // r12d
  PRTL_AVL_TABLE *v43; // rbx
  int v44; // r13d
  PRTL_AVL_TABLE *v45; // rcx
  PRTL_AVL_TABLE *v46; // rax
  __int64 v47; // r8
  __int64 v48; // rbx
  __int64 v49; // rdi
  int updated; // esi
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v54; // rax
  char *v55; // rsi
  __int64 v56; // rcx
  size_t Size; // [rsp+38h] [rbp-C8h]
  int v59[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v60; // [rsp+60h] [rbp-A0h]
  int v61; // [rsp+64h] [rbp-9Ch]
  int v62; // [rsp+68h] [rbp-98h] BYREF
  int v63; // [rsp+6Ch] [rbp-94h] BYREF
  int v64; // [rsp+70h] [rbp-90h]
  int v65; // [rsp+74h] [rbp-8Ch]
  int v66; // [rsp+78h] [rbp-88h] BYREF
  int v67; // [rsp+7Ch] [rbp-84h] BYREF
  void *Buf1; // [rsp+80h] [rbp-80h]
  int v69[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v70; // [rsp+90h] [rbp-70h]
  int v71; // [rsp+98h] [rbp-68h]
  int v72; // [rsp+9Ch] [rbp-64h]
  int v73[2]; // [rsp+A0h] [rbp-60h]
  __int64 v74; // [rsp+A8h] [rbp-58h]
  int v75[2]; // [rsp+B0h] [rbp-50h]
  _QWORD *v76; // [rsp+B8h] [rbp-48h]
  __int64 v77; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+110h] [rbp+10h] BYREF
  IN6_ADDR v82; // [rsp+128h] [rbp+28h] BYREF
  IN6_ADDR v83; // [rsp+138h] [rbp+38h] BYREF
  ULONG RestartKey[8]; // [rsp+148h] [rbp+48h] BYREF

  v3 = *a1;
  v74 = (__int64)a1;
  v4 = a2;
  Buf1 = a2;
  v5 = *(_QWORD *)(v3 + 40);
  v77 = v3;
  *(_QWORD *)v59 = 0LL;
  v67 = 0;
  v6 = *(_QWORD *)(v5 + 16);
  v66 = 0;
  v7 = *(unsigned __int16 *)(v6 + 6);
  v8 = *(__int64 (__fastcall **)(IN6_ADDR *))(v5 + 152);
  v64 = v7;
  v65 = v8(a2);
  v9 = v4;
  v10 = 0LL;
  v82 = (IN6_ADDR)0LL;
  if ( v7 != 16 )
  {
    v9 = &v82;
    v71 = *(_DWORD *)v4->u.Byte;
    v82 = in6addr_v4mappedprefix;
    *(_DWORD *)&v82.u.Word[6] = v71;
  }
  v11 = KfRaiseIrql(2u);
  memset(&v78, 0, sizeof(v78));
  _InterlockedIncrement(&dword_1C0206DC8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0206DC8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v78);
    _InterlockedIncrement(&dword_1C0206DC8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
  }
  if ( !dword_1C0206DD0 )
    goto LABEL_77;
  v12 = (char *)qword_1C0206DD8;
  v13 = (unsigned int)dword_1C0206DD0;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v9;
    while ( v14 > 8 )
    {
      v17 = v16->u.Byte[0];
      v16 = (IN6_ADDR *)((char *)v16 + 1);
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_13;
      v14 -= 8;
    }
    if ( (!v14 || v16->u.Byte[0] >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_13:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v10 )
LABEL_77:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C0206DC8);
  *(_QWORD *)v75 = v19;
  KeLowerIrql(v11);
  memset(&v79, 0, sizeof(v79));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 144), &v79);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  v20 = *(_QWORD **)(v3 + 160);
  v76 = (_QWORD *)(v3 + 160);
  v70 = v20;
  if ( v20 == (_QWORD *)(v3 + 160) )
    goto LABEL_65;
  v21 = a3;
  while ( 1 )
  {
    v22 = (__int64)(v20 - 21);
    v23 = *(_QWORD *)(**(_QWORD **)(v21 + 8) + 40LL);
    if ( *(_QWORD *)(*(v20 - 21) + 40LL) == v23 )
    {
      v24 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v23 + 152))(v4);
      v25 = *(_QWORD *)(v21 + 8);
      if ( v24 <= 1 )
        v26 = *(_DWORD *)(v25 + 8);
      else
        v26 = v24 < 14 ? *(_DWORD *)(v25 + 4LL * (v24 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v25;
      if ( v24 <= 1 )
        v27 = *(_DWORD *)(v22 + 8);
      else
        v27 = v24 < 14 ? *(_DWORD *)(v22 + 4LL * (v24 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v22;
      if ( v27 == v26 && (v22 == v25 || (*(_BYTE *)(v22 + 400) & 0x30) != 0) )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement((volatile signed __int32 *)(v22 + 392));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v22 + 384)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v22 + 392));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 384), &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v22 + 392));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v28 = *(_QWORD *)(*(_QWORD *)v22 + 40LL);
        v29 = *(unsigned __int16 *)(*(_QWORD *)(v28 + 16) + 6LL);
        v60 = v29;
        memset(RestartKey, 0, sizeof(RestartKey));
        v30 = *(__int64 (__fastcall **)(IN6_ADDR *))(v28 + 152);
        *(_QWORD *)v69 = 0LL;
        v62 = 0;
        v63 = 0;
        v61 = v30(v4);
        v31 = v4;
        v32 = 0LL;
        v83 = (IN6_ADDR)0LL;
        if ( v29 != 16 )
        {
          v31 = &v83;
          v72 = *(_DWORD *)v4->u.Byte;
          v83 = in6addr_v4mappedprefix;
          *(_DWORD *)&v83.u.Word[6] = v72;
        }
        v33 = KfRaiseIrql(2u);
        memset(&v81, 0, sizeof(v81));
        _InterlockedIncrement(&dword_1C0206DC8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0206DC8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v81);
          _InterlockedIncrement(&dword_1C0206DC8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
        }
        if ( !dword_1C0206DD0 )
          goto LABEL_80;
        v34 = (char *)qword_1C0206DD8;
        v35 = (unsigned int)dword_1C0206DD0;
        do
        {
          v36 = *((_DWORD *)v34 + 4);
          v37 = v34;
          v38 = v31;
          while ( v36 > 8 )
          {
            v39 = v38->u.Byte[0];
            v38 = (IN6_ADDR *)((char *)v38 + 1);
            v40 = *v37++;
            if ( v39 != v40 )
              goto LABEL_43;
            v36 -= 8;
          }
          if ( (!v36 || v38->u.Byte[0] >> (8 - v36) == (unsigned __int8)*v37 >> (8 - v36))
            && (!v32 || *((_DWORD *)v32 + 4) < *((_DWORD *)v34 + 4)) )
          {
            v32 = v34;
          }
LABEL_43:
          v34 += 28;
          --v35;
        }
        while ( v35 );
        if ( !v32 )
LABEL_80:
          v32 = (char *)&NullPrefixPolicy;
        v41 = *(_QWORD *)(v32 + 20);
        _InterlockedDecrement(&dword_1C0206DC8);
        *(_QWORD *)v73 = v41;
        KeLowerIrql(v33);
        memset(RestartKey, 0, sizeof(RestartKey));
        v42 = v73[1];
        v43 = (PRTL_AVL_TABLE *)(v22 + 600);
        v44 = v60;
        while ( 1 )
        {
          if ( *(_QWORD *)(v22 + 608) )
          {
            v45 = *(PRTL_AVL_TABLE **)&RestartKey[2];
            if ( !*(_QWORD *)&RestartKey[2] )
              v45 = (PRTL_AVL_TABLE *)*v43;
            if ( v45 == v43 )
              *(_QWORD *)&RestartKey[2] = 0LL;
            else
              *(_QWORD *)&RestartKey[2] = *v45;
            v46 = 0LL;
            if ( v45 != v43 )
              v46 = v45;
            goto LABEL_53;
          }
          AllocateRoutine_low = LODWORD((*v43)->AllocateRoutine);
          FreeRoutine = (unsigned int)(*v43)->FreeRoutine;
          v54 = (char *)RtlEnumerateGenericTableLikeADirectory(
                          *v43,
                          0LL,
                          0LL,
                          1u,
                          (PVOID *)&RestartKey[2],
                          RestartKey,
                          (char *)&RestartKey[4] - AllocateRoutine_low);
          v55 = v54;
          if ( !v54 )
            break;
          memmove(&RestartKey[4], &v54[AllocateRoutine_low], FreeRoutine);
          v46 = (PRTL_AVL_TABLE *)(v55 - 32);
LABEL_53:
          v21 = a3;
          v4 = (IN6_ADDR *)Buf1;
          if ( v46 )
          {
            LODWORD(Size) = v44;
            if ( (unsigned int)IppUpdateBestSourceAddress(
                                 (int)v46 - 72,
                                 (int)v69,
                                 (int)&v63,
                                 (int)&v62,
                                 Buf1,
                                 v61,
                                 v42,
                                 Size,
                                 v22,
                                 a3) != 1 )
              continue;
          }
          goto LABEL_55;
        }
        v4 = (IN6_ADDR *)Buf1;
        v21 = a3;
LABEL_55:
        v20 = v70;
        if ( *(_QWORD *)v69 )
        {
          v47 = *(_QWORD *)(*(_QWORD *)v69 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v47
                                            + (unsigned int)(*(_DWORD *)(v47 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v47 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 24), 2uLL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 392));
        v48 = *(_QWORD *)v69;
        if ( *(_QWORD *)v69 )
          break;
      }
    }
LABEL_63:
    v20 = (_QWORD *)*v20;
    v70 = v20;
    if ( v20 == v76 )
      goto LABEL_64;
  }
  v49 = *(_QWORD *)v59;
  LODWORD(Size) = v64;
  updated = IppUpdateBestSourceAddress(v69[0], (int)v59, (int)&v67, (int)&v66, v4, v65, v75[1], Size, v74, v21);
  if ( *(_QWORD *)v59 == v48 )
  {
    if ( !v49 )
      goto LABEL_61;
    v56 = v49;
  }
  else
  {
    v56 = v48;
  }
  IppDereferenceLocalAddress(v56);
LABEL_61:
  if ( updated != 1 )
  {
    v21 = a3;
    goto LABEL_63;
  }
LABEL_64:
  v3 = v77;
LABEL_65:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
  return *(_QWORD *)v59;
}
