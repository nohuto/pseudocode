/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C0061EFC (IppFindBestSourceAddressOnHost.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppGetNeighborSolicitationSource @ 0x1C009FE4C (IppGetNeighborSolicitationSource.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C009FEAC (IppFindBestSourceAddressOnInterface.c)
 *     Ipv4pGetSolicitationSource @ 0x1C01A0E20 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A226C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A24EC (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(__int64 *a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // r9
  int v6; // edi
  __int64 (__fastcall *v7)(IN6_ADDR *); // rax
  IN6_ADDR *v8; // r14
  char *v9; // rbx
  KIRQL v10; // r12
  char *v11; // r9
  __int64 v12; // r11
  unsigned int v13; // edx
  char *v14; // r10
  IN6_ADDR *v15; // r8
  UCHAR v16; // cl
  char v17; // al
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rbx
  char *v22; // rcx
  char *v23; // rax
  __int64 result; // rax
  __int64 v25; // r8
  __int64 v26; // r14
  unsigned int v27; // r12d
  char *v28; // rax
  char *v29; // rdi
  size_t Size; // [rsp+38h] [rbp-71h]
  int v31[2]; // [rsp+50h] [rbp-59h] BYREF
  int v32; // [rsp+58h] [rbp-51h]
  int v33; // [rsp+5Ch] [rbp-4Dh]
  int v34; // [rsp+60h] [rbp-49h] BYREF
  int v35; // [rsp+64h] [rbp-45h] BYREF
  int v36; // [rsp+68h] [rbp-41h]
  __int64 v37; // [rsp+70h] [rbp-39h]
  __int64 v38; // [rsp+78h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-29h] BYREF
  IN6_ADDR v40; // [rsp+98h] [rbp-11h] BYREF
  ULONG RestartKey[8]; // [rsp+A8h] [rbp-1h] BYREF

  v3 = *a1;
  v37 = (__int64)a1;
  v38 = a3;
  *(_QWORD *)v31 = 0LL;
  v5 = *(_QWORD *)(v3 + 40);
  v34 = 0;
  v35 = 0;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  v7 = *(__int64 (__fastcall **)(IN6_ADDR *))(v5 + 160);
  v32 = v6;
  v33 = v7(a2);
  v8 = a2;
  v9 = 0LL;
  if ( v6 != 16 )
  {
    v8 = &v40;
    v36 = *(_DWORD *)a2->u.Byte;
    v40 = in6addr_v4mappedprefix;
    *(_DWORD *)&v40.u.Word[6] = v36;
  }
  v10 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C0202EE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202EE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0202EE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0202EF0 )
    goto LABEL_36;
  v11 = (char *)qword_1C0202EF8;
  v12 = (unsigned int)dword_1C0202EF0;
  do
  {
    v13 = *((_DWORD *)v11 + 4);
    v14 = v11;
    v15 = v8;
    while ( v13 > 8 )
    {
      v16 = v15->u.Byte[0];
      v15 = (IN6_ADDR *)((char *)v15 + 1);
      v17 = *v14++;
      if ( v16 != v17 )
        goto LABEL_13;
      v13 -= 8;
    }
    if ( (!v13 || v15->u.Byte[0] >> (8 - v13) == (unsigned __int8)*v14 >> (8 - v13))
      && (!v9 || *((_DWORD *)v9 + 4) < *((_DWORD *)v11 + 4)) )
    {
      v9 = v11;
    }
LABEL_13:
    v11 += 28;
    --v12;
  }
  while ( v12 );
  if ( !v9 )
LABEL_36:
    v9 = (char *)&NullPrefixPolicy;
  v18 = *(_QWORD *)(v9 + 20);
  _InterlockedDecrement(&dword_1C0202EE8);
  v19 = HIDWORD(v18);
  KeLowerIrql(v10);
  memset(RestartKey, 0, sizeof(RestartKey));
  v20 = v37;
  v21 = v37 + 600;
  do
  {
    if ( *(_QWORD *)(v21 + 8) )
    {
      v22 = *(char **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v22 = *(char **)v21;
      if ( v22 == (char *)v21 )
        *(_QWORD *)&RestartKey[2] = 0LL;
      else
        *(_QWORD *)&RestartKey[2] = *(_QWORD *)v22;
      v23 = 0LL;
      if ( v22 != (char *)v21 )
        v23 = v22;
    }
    else
    {
      v26 = *(unsigned int *)(*(_QWORD *)v21 + 80LL);
      v27 = *(_DWORD *)(*(_QWORD *)v21 + 88LL);
      v28 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)v21,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - v26);
      v29 = v28;
      if ( !v28 )
        break;
      memmove(&RestartKey[4], &v28[v26], v27);
      v23 = v29 - 32;
    }
    if ( !v23 )
      break;
    LODWORD(Size) = v32;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (int)v23 - 72,
                          (int)v31,
                          (int)&v35,
                          (int)&v34,
                          a2,
                          v33,
                          v19,
                          Size,
                          v20,
                          v38) != 1 );
  result = *(_QWORD *)v31;
  if ( *(_QWORD *)v31 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)v31 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v25
                                      + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
    return *(_QWORD *)v31;
  }
  return result;
}
