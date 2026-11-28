/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50
 * Callers:
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009FF2C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  __int64 v8; // r15
  _DWORD *v9; // rbx
  unsigned __int64 v10; // r9
  IN6_ADDR *v11; // r13
  unsigned __int64 v12; // rcx
  int v13; // r11d
  int v14; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v15; // eax
  int v16; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v17; // ebx
  __int64 v18; // r14
  int v19; // edi
  _QWORD *v20; // rsi
  _QWORD *v21; // r14
  _QWORD *v22; // r12
  KIRQL v23; // r15
  _QWORD *p_Parent; // r14
  PRTL_AVL_TABLE Parent; // rdi
  size_t v26; // rbp
  TABLE_SEARCH_RESULT v27; // eax
  _QWORD *v28; // rdi
  PRTL_AVL_TABLE v29; // r14
  TABLE_SEARCH_RESULT v30; // eax
  IN6_ADDR *v31; // rbp
  _QWORD *v32; // rdi
  TABLE_SEARCH_RESULT v33; // eax
  __int64 p_OrderedPointer; // rdi
  __int64 v35; // r8
  __int64 v36; // rdi
  unsigned int v37; // r8d
  int v38; // eax
  __int64 v40; // r8
  KIRQL v41; // bp
  _QWORD *v42; // rax
  char *v43; // rax
  char *v44; // rax
  size_t v45; // rbp
  char *v46; // rax
  size_t v47; // rbp
  BOOLEAN v48; // cl
  KIRQL v49; // [rsp+20h] [rbp-E8h]
  _QWORD *v50; // [rsp+28h] [rbp-E0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+30h] [rbp-D8h] BYREF
  TABLE_SEARCH_RESULT v52; // [rsp+34h] [rbp-D4h] BYREF
  TABLE_SEARCH_RESULT v53; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+40h] [rbp-C8h]
  PVOID NodeOrParent; // [rsp+48h] [rbp-C0h] BYREF
  PVOID v56; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+58h] [rbp-B0h]
  PVOID v58; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+68h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+70h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  char v65; // [rsp+118h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 40);
  v8 = a1;
  *a6 = 0LL;
  v54 = 0LL;
  v59 = v6;
  do
  {
    v57 = a3;
    if ( a2 < 0x10 )
      return 0LL;
    v65 = 1;
    v9 = (_DWORD *)a3;
    if ( *(_QWORD *)a3 < 0x10uLL )
      return 3221225485LL;
    v10 = *(_QWORD *)a3 - 16LL;
    v11 = (IN6_ADDR *)(a3 + 16);
    v12 = (v10 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v12 < 0x10 || a2 < v12 )
      return 3221225485LL;
    v13 = *(_DWORD *)(a3 + 12);
    a3 += ((v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    a2 -= v12;
  }
  while ( ((v13 - 19) & 0xFFFFFFDF) != 0 );
  v14 = *(_DWORD *)(v6 + 24);
  if ( v9[2] != v14 )
    return 3221225485LL;
  v15 = scopeid_unspecified.0;
  if ( v14 == 41 )
  {
    if ( v10 < 0x14 )
      return 3221225485LL;
    v16 = v9[8];
    if ( v13 != 51 )
    {
LABEL_11:
      v17 = scopeid_unspecified.0;
      goto LABEL_12;
    }
    if ( v10 < 0x18 )
      return 3221225485LL;
    v17 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v9[9];
    v65 = 0;
  }
  else
  {
    if ( v14 || v10 < 8 )
      return 3221225485LL;
    v16 = v9[5];
    if ( v13 != 51 )
      goto LABEL_11;
    if ( v10 < 0xC )
      return 3221225485LL;
    v17 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v9[6];
    v65 = 0;
  }
LABEL_12:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v16;
  v18 = a5;
  if ( *(_QWORD *)(a5 + 16) || *(_QWORD *)a5 || !v11 )
    return 0LL;
  if ( v17 != scopeid_unspecified.0 )
  {
    if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *, unsigned __int64, __int64))(v6 + 168))(v11, a2, a3) )
      return 3221225485LL;
    v15 = scopeid_unspecified.0;
  }
  v19 = *(_DWORD *)(a4 + 8);
  v20 = *(_QWORD **)a4;
  if ( v19 )
  {
    if ( !v20 )
    {
      v41 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 144), &v62);
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
      }
      v42 = *(_QWORD **)(v8 + 160);
      if ( v42 == (_QWORD *)(v8 + 160) )
      {
LABEL_117:
        v20 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v20 = v42 - 21;
          if ( *((_DWORD *)v42 - 40) == v19 )
            break;
          v42 = (_QWORD *)*v42;
          if ( v42 == (_QWORD *)(v8 + 160) )
            goto LABEL_117;
        }
        _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
      KeLowerIrql(v41);
      goto LABEL_56;
    }
LABEL_91:
    _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
    goto LABEL_56;
  }
  if ( v20 )
    goto LABEL_91;
  if ( v17 != v15 )
  {
    *(_QWORD *)(a5 + 16) = v11;
    *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a5 + 8) = v17;
    return 0LL;
  }
  v49 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 144), &v60);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
  }
  v21 = (_QWORD *)(v8 + 160);
  v22 = *(_QWORD **)(v8 + 160);
  v50 = (_QWORD *)(v8 + 160);
  if ( v22 == (_QWORD *)(v8 + 160) )
  {
LABEL_116:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
    KeLowerIrql(v49);
    return 3221225485LL;
  }
  while ( 1 )
  {
    v20 = v22 - 21;
    v23 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v22 + 56);
    if ( !KeTestSpinLock(v22 + 27) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v22 + 56);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v22 + 27, &v61);
      _InterlockedIncrement((volatile signed __int32 *)v22 + 56);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
    }
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*v20 + 40LL) + 168LL))(v11) != 3 )
    {
      p_Parent = v20 + 75;
      if ( v20[76] )
      {
        Parent = (PRTL_AVL_TABLE)*p_Parent;
        if ( (_QWORD *)*p_Parent == p_Parent )
        {
LABEL_33:
          Parent = 0LL;
          v27 = TableInsertAsLeft;
        }
        else
        {
          v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 40LL) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].WhichOrderedElement, v11, v26) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)p_Parent )
              goto LABEL_33;
          }
          v27 = TableFoundNode;
          p_Parent = &Parent->BalancedRoot.Parent;
        }
        NodeOrParent = p_Parent;
        SearchResult = v27;
      }
      else
      {
        v43 = (char *)RtlLookupElementGenericTableFullAvl(
                        (PRTL_AVL_TABLE)*p_Parent,
                        &v11[-7],
                        &NodeOrParent,
                        &SearchResult);
        if ( !v43 )
          goto LABEL_36;
        Parent = (PRTL_AVL_TABLE)(v43 - 32);
      }
      if ( Parent )
      {
        v40 = *(_QWORD *)&Parent[-1].DeleteCount;
        p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v40
                                          + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
        goto LABEL_47;
      }
LABEL_36:
      v28 = v20 + 81;
      if ( v20[82] )
      {
        v29 = (PRTL_AVL_TABLE)*v28;
        if ( (_QWORD *)*v28 == v28 )
        {
LABEL_38:
          v29 = 0LL;
          v30 = TableInsertAsLeft;
        }
        else
        {
          v45 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 40LL) + 16LL) + 6LL);
          while ( memcmp(&v29->OrderedPointer, v11, v45) )
          {
            v29 = (PRTL_AVL_TABLE)v29->BalancedRoot.Parent;
            if ( v29 == (PRTL_AVL_TABLE)v28 )
              goto LABEL_38;
          }
          v30 = TableFoundNode;
          v28 = &v29->BalancedRoot.Parent;
        }
        v31 = (IN6_ADDR *)(v57 - 16);
        v56 = v28;
        v52 = v30;
      }
      else
      {
        v31 = v11 - 2;
        v44 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v28, v11, &v56, &v52);
        if ( !v44 )
        {
LABEL_41:
          v32 = v20 + 78;
          if ( v20[79] )
          {
            v29 = (PRTL_AVL_TABLE)*v32;
            if ( (_QWORD *)*v32 == v32 )
            {
LABEL_43:
              v29 = 0LL;
              v33 = TableInsertAsLeft;
            }
            else
            {
              v47 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 40LL) + 16LL) + 6LL);
              while ( memcmp(&v29->OrderedPointer, v11, v47) )
              {
                v29 = (PRTL_AVL_TABLE)v29->BalancedRoot.Parent;
                if ( v29 == (PRTL_AVL_TABLE)v32 )
                  goto LABEL_43;
              }
              v33 = TableFoundNode;
              v32 = &v29->BalancedRoot.Parent;
            }
            v58 = v32;
            v53 = v33;
          }
          else
          {
            v46 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v32, &v31[2], &v58, &v53);
            if ( !v46 )
              goto LABEL_46;
            v29 = (PRTL_AVL_TABLE)(v46 - 32);
          }
          if ( !v29 )
          {
LABEL_46:
            p_OrderedPointer = 0LL;
LABEL_47:
            v21 = v50;
            goto LABEL_48;
          }
LABEL_105:
          p_OrderedPointer = (__int64)&v29[-1].OrderedPointer;
          CarAcquireCacheAwareReference(*(_QWORD *)&v29[-1].DeleteCount, 1LL);
          goto LABEL_47;
        }
        v29 = (PRTL_AVL_TABLE)(v44 - 32);
      }
      if ( v29 )
        goto LABEL_105;
      goto LABEL_41;
    }
    p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(v22 - 21, v11);
LABEL_48:
    _InterlockedDecrement((volatile signed __int32 *)v20 + 98);
    KeLowerIrql(v23);
    if ( p_OrderedPointer )
      break;
LABEL_49:
    v22 = (_QWORD *)*v22;
    if ( v22 == v21 )
    {
      v8 = a1;
      goto LABEL_116;
    }
  }
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_49;
  }
  _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(p_OrderedPointer);
  }
  else
  {
    v35 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v35
                                      + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v49);
  v18 = a5;
  v6 = v59;
LABEL_56:
  if ( !v20 )
    return 3221225485LL;
  v36 = *(_QWORD *)(*v20 + 40LL);
  v37 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v36 + 160))(v11);
  v38 = 0;
  if ( v37 != 14 )
  {
    if ( *(_WORD *)(v36 + 28) == 23 )
    {
      v48 = IN6_IS_ADDR_LOOPBACK(v11);
    }
    else
    {
      if ( v11->u.Byte[0] == 127 )
        goto LABEL_58;
      v48 = 0;
    }
    v38 = 0;
    if ( !v48 )
      v38 = IppGetInterfaceScopeZoneInline(v20, v37) & 0xFFFFFFF;
  }
LABEL_58:
  if ( v17 != scopeid_unspecified.0 && v17 != v38 )
  {
    IppDereferenceInterface(v20);
    return 3221225485LL;
  }
  *(_QWORD *)(v18 + 16) = v11;
  *(_DWORD *)(v18 + 8) = v38;
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(v6 + 168))(v11) )
  {
    if ( v65 )
    {
      KeAcquireInStackQueuedSpinLock(v20 + 48, &LockHandle);
      while ( *((_DWORD *)v20 + 98) )
        ;
      LODWORD(v54) = IppFindOrCreateLocalUnspecifiedAddress(v20, a6);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)(v18 + 16) = 0LL;
    }
  }
  if ( *((int *)v20 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v20[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v20);
  return v54;
}
