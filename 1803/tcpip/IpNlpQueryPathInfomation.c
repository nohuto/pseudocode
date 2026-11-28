/*
 * XREFs of IpNlpQueryPathInfomation @ 0x1C005B8C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFillPathInformation @ 0x1C005BBE0 (IppFillPathInformation.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00787B0 (IppSetNextHopInPathUnderLock.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryPathInfomation(IN6_ADDR ***a1)
{
  IN6_ADDR **v1; // rsi
  IN6_ADDR **v3; // rbp
  __int64 *v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  IN6_ADDR *v7; // rdx
  int v8; // r15d
  __int64 v9; // rdi
  KIRQL v10; // r13
  unsigned int LockArray_high; // r12d
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rbx
  __int64 result; // rax
  int v15; // ecx
  __int64 v16; // rbx
  int v17; // edx
  _DWORD *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // r13
  __int64 v21; // rax
  unsigned int v22; // edi
  int v23; // eax
  int v24; // edx
  _DWORD *v25; // rax
  __int64 v26; // r12
  int v27; // ebx
  KIRQL v28; // di
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // [rsp+28h] [rbp-B0h]
  IN6_ADDR *v33; // [rsp+50h] [rbp-88h]
  __int64 v34; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+78h] [rbp-60h] BYREF
  int v37; // [rsp+E0h] [rbp+8h] BYREF
  unsigned int v38; // [rsp+E8h] [rbp+10h]
  __int64 v39; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v40; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *a1;
  v3 = a1[2];
  v4 = *(__int64 **)&(**a1)->u.Word[4];
  v5 = *((_DWORD *)*a1 + 6);
  v6 = *v4;
  if ( *(_DWORD *)(*v4 + 20) != v5 )
  {
    v16 = v6 + 768;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    v17 = 0;
    if ( *(int *)(v16 + 8) >= 0 )
    {
      v18 = (_DWORD *)(v16 + 64);
      do
      {
        while ( *v18 )
          ;
        ++v17;
        v18 += 16;
      }
      while ( v17 <= *(_DWORD *)(v16 + 8) );
    }
    v33 = v1[2];
    v19 = *(_QWORD *)&(*v1)->u.Word[4];
    v37 = 0;
    v40 = 0LL;
    v39 = 0LL;
    v20 = *(_QWORD *)v19;
    v21 = *(_QWORD *)(*(_QWORD *)v19 + 40LL);
    v22 = *(_DWORD *)(*(_QWORD *)v19 + 20LL);
    v38 = v22;
    v23 = (*(__int64 (**)(void))(v21 + 168))();
    v24 = v23 << 28;
    if ( (v23 & 0xFu) <= 1 )
    {
      v25 = (_DWORD *)(v19 + 8);
    }
    else if ( (v23 & 0xFu) < 0xE )
    {
      v25 = (_DWORD *)(v19 + 4 * ((v23 & 0xF) + 192LL));
    }
    else
    {
      v25 = *(_DWORD **)v19;
    }
    v26 = (__int64)*v1;
    v27 = v24 | *v25 & 0xFFFFFFF;
    *((_DWORD *)v1 + 2) = v27;
    if ( *(int *)(v26 + 104) < 3 )
    {
      *((_BYTE *)v1 + 40) |= 1u;
      v30 = 0LL;
      v31 = 0LL;
      v29 = v22;
    }
    else
    {
      v28 = KfRaiseIrql(2u);
      IppFindNextHopAndSourceAtDpc(v20, v19, v33, v27, v26, v32, &v40, &v34, &v39, &v37);
      KeLowerIrql(v28);
      if ( v34 )
        IppDereferenceLocalAddress(v34);
      v29 = v38;
      *((_DWORD *)v1 + 10) ^= ((unsigned __int8)v37 ^ (unsigned __int8)*((_DWORD *)v1 + 10)) & 7;
      v30 = v39;
      v31 = v40;
    }
    IppSetNextHopInPathUnderLock(v1, v31, v30, v29);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = v3[14];
  v8 = *((_DWORD *)v1 + 7);
  if ( v7 )
  {
    if ( *(_DWORD *)v7->u.Byte == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v3[14]);
    }
    else if ( *(_DWORD *)v7->u.Byte == 1701736521 )
    {
      v15 = *(_DWORD *)&v7->u.Word[2];
      if ( v15 == 2 )
      {
        v15 = 2;
        if ( (v7[4].u.Byte[5] & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v7->u.Word[4] + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)&v7->u.Word[4] + 336LL) + 56LL));
          v15 = *(_DWORD *)&v7->u.Word[2];
        }
      }
      if ( v15 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v7->u.Word[2], 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v7);
    }
  }
  v9 = **(_QWORD **)&(*v1)->u.Word[4] + 768LL;
  v10 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = (volatile signed __int32 *)(v9 + (((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6));
  _InterlockedIncrement(v12);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
  {
    _InterlockedDecrement(v12);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v36);
    _InterlockedIncrement(v12);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
  }
  v13 = (__int64)v1[28];
  if ( v13 )
  {
    if ( *(_DWORD *)v13 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
    }
    else if ( *(_DWORD *)v13 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6) + v9));
  KeLowerIrql(v10);
  if ( v13 && *(_DWORD *)v13 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v13 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(IN6_ADDR **, _QWORD))(*(_QWORD *)(**(_QWORD **)(v13 + 8) + 40LL) + 288LL))(
        v1,
        *(_QWORD *)&(*v1)->u.Word[4]);
    }
    else
    {
      IppDereferenceNeighbor(v13);
      v13 = 0LL;
    }
  }
  v3[14] = (IN6_ADDR *)v13;
  IppFillPathInformation(v1, a1[1], v3, a1 + 3);
  result = 0LL;
  *((_DWORD *)v3 + 31) = v8;
  return result;
}
