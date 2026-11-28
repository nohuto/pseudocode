/*
 * XREFs of IpEnumerateAllNeighbors @ 0x1C01848B0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0041CB8 (IppGetNextCompartment.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C006A6A4 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C007B21C (IppFillNeighborParametersUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IpEnumerateAllNeighbors(__int64 *a1)
{
  __int64 *v1; // rsi
  unsigned int v2; // edi
  unsigned int v3; // r14d
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  bool v7; // zf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rax
  volatile signed __int32 *v15; // r12
  KSPIN_LOCK *v16; // r13
  _RTL_DYNAMIC_HASH_TABLE *v17; // rsi
  volatile signed __int32 *v18; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  int v20; // r12d
  _LIST_ENTRY **p_Blink; // r15
  ULONG_PTR Signature; // rcx
  size_t v23; // r8
  _QWORD *v24; // r9
  _DWORD *v25; // r9
  __int64 v26; // r8
  void *v27; // rdx
  int v28; // ebx
  KIRQL NewIrql; // [rsp+28h] [rbp-79h] BYREF
  KIRQL v30; // [rsp+29h] [rbp-78h] BYREF
  unsigned __int16 v31; // [rsp+2Ah] [rbp-77h]
  int v32; // [rsp+2Ch] [rbp-75h]
  unsigned int v33; // [rsp+30h] [rbp-71h]
  volatile signed __int32 *NextCompartment; // [rsp+38h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-61h] BYREF
  __int64 v36; // [rsp+58h] [rbp-49h]
  __int64 v37; // [rsp+60h] [rbp-41h]
  __int64 v38; // [rsp+68h] [rbp-39h]
  __int64 v39; // [rsp+70h] [rbp-31h]
  __int64 v40; // [rsp+78h] [rbp-29h]
  __int64 *v41; // [rsp+80h] [rbp-21h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+88h] [rbp-19h] BYREF
  _QWORD v43[3]; // [rsp+B0h] [rbp+Fh] BYREF

  v1 = a1;
  v41 = a1;
  v2 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v30 = 0;
  memset(v43, 0, sizeof(v43));
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *v1;
  NewIrql = 0;
  v5 = *(_QWORD *)(v4 + 32);
  v40 = v5;
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(_WORD *)(v6 + 4) == 2;
  v31 = *(_WORD *)(v6 + 6);
  v8 = 24;
  if ( !v7 )
    v8 = 32;
  v32 = v8;
  v9 = *((_DWORD *)v1 + 8);
  if ( !v9 )
    return 3221225474LL;
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v12 = v1[5];
  v13 = *((_DWORD *)v1 + 22);
  v36 = v1[2];
  v38 = v1[7];
  v14 = v1[9];
  v39 = v12;
  v37 = v14;
  v33 = v13;
  IppGetThreadCompartmentInfo(v5, (__int64)v43);
  NextCompartment = IppGetNextCompartment(v5, 0, v43);
  v15 = NextCompartment;
  if ( NextCompartment )
  {
    do
    {
      v16 = (KSPIN_LOCK *)(v15 + 144);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15 + 72, &LockHandle);
      while ( *((_DWORD *)v15 + 146) )
        ;
      v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 148);
      v18 = 0LL;
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      v19 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      if ( v19 )
      {
        v20 = v32;
        do
        {
          if ( v3 < v13 )
          {
            p_Blink = &v19[-2].Linkage.Blink;
            _InterlockedIncrement((volatile signed __int32 *)&v19[-2].Linkage.Blink + 1);
            Signature = v19[-2].Signature;
            if ( (volatile signed __int32 *)Signature != v18 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(Signature + 144));
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v18 )
              {
                _InterlockedDecrement(v18 + 74);
                KeLowerIrql(NewIrql);
                _InterlockedDecrement(v18 + 98);
                KeLowerIrql(v30);
                IppDereferenceInterface((PVOID)v18);
              }
              v18 = (volatile signed __int32 *)p_Blink[1];
              RtlAcquireReadLock(v18 + 96, &v30);
              RtlAcquireReadLock(v18 + 72, &NewIrql);
              KeAcquireInStackQueuedSpinLock(v16, &LockHandle);
              while ( *((_DWORD *)v16 + 2) )
                ;
              Signature = (ULONG_PTR)p_Blink[1];
            }
            v23 = v31;
            v24 = (_QWORD *)(v36 + v3 * v20);
            *v24 = *(_QWORD *)(Signature + 16);
            v24[1] = p_Blink[2][1].Flink;
            memmove(v24 + 2, p_Blink + 17, v23);
            v25 = (_DWORD *)(v37 + 4LL * v3);
            if ( !v37 )
              v25 = 0LL;
            if ( v38 )
              v26 = v38 + 16LL * v3;
            else
              v26 = 0LL;
            if ( v39 )
              v27 = (void *)(v39 + 32LL * v3);
            else
              v27 = 0LL;
            IppFillNeighborParametersUnderLock((__int64)p_Blink, v27, v26, v25);
            IppDereferenceNeighbor((__int64)p_Blink);
            v13 = v33;
          }
          ++v3;
          v19 = RtlEnumerateEntryHashTable(v17, &Enumerator);
        }
        while ( v19 );
        v15 = NextCompartment;
      }
      RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 )
      {
        _InterlockedDecrement(v18 + 74);
        KeLowerIrql(NewIrql);
        _InterlockedDecrement(v18 + 98);
        KeLowerIrql(v30);
        IppDereferenceInterface((PVOID)v18);
      }
      v28 = *v15;
      IppDereferenceCompartment((PVOID)v15);
      NextCompartment = IppGetNextCompartment(v40, v28, v43);
      v15 = NextCompartment;
    }
    while ( NextCompartment );
    v1 = v41;
  }
  *((_DWORD *)v1 + 22) = v3;
  if ( v13 )
  {
    if ( v3 > v13 )
      return 261;
  }
  return v2;
}
