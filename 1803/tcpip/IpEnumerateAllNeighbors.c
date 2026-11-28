/*
 * XREFs of IpEnumerateAllNeighbors @ 0x1C0157520
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C003093C (IppFillNeighborParametersUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C003A44C (IppGetThreadCompartmentInfo.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall IpEnumerateAllNeighbors(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rax
  bool v7; // zf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rax
  volatile signed __int32 *NextCompartment; // r12
  __int64 v16; // rsi
  volatile signed __int32 *v17; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rax
  _LIST_ENTRY **p_Blink; // r15
  ULONG_PTR Signature; // rcx
  size_t v21; // r8
  _QWORD *v22; // r9
  _DWORD *v23; // r9
  __int64 v24; // r8
  void *v25; // rdx
  int v26; // ebx
  KIRQL NewIrql; // [rsp+28h] [rbp-69h] BYREF
  KIRQL v28; // [rsp+29h] [rbp-68h] BYREF
  unsigned __int16 v29; // [rsp+2Ah] [rbp-67h]
  int v30; // [rsp+2Ch] [rbp-65h]
  unsigned int v31; // [rsp+30h] [rbp-61h]
  __int64 v32; // [rsp+38h] [rbp-59h]
  __int64 v33; // [rsp+40h] [rbp-51h]
  __int64 v34; // [rsp+48h] [rbp-49h]
  __int64 v35; // [rsp+50h] [rbp-41h]
  __int64 v36; // [rsp+58h] [rbp-39h]
  _QWORD *v37; // [rsp+60h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v40[24]; // [rsp+A8h] [rbp+17h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1;
  v37 = a1;
  v4 = 0;
  v28 = 0;
  NewIrql = 0;
  v5 = *(_QWORD *)(v1 + 32);
  v32 = v5;
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(_WORD *)(v6 + 4) == 2;
  v29 = *(_WORD *)(v6 + 6);
  v8 = 24;
  if ( !v7 )
    v8 = 32;
  v30 = v8;
  v9 = *((_DWORD *)v3 + 8);
  if ( !v9 )
    return 3221225474LL;
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v12 = v3[5];
  v13 = *((_DWORD *)v3 + 22);
  v33 = v3[2];
  v35 = v3[7];
  v14 = v3[9];
  v36 = v12;
  v34 = v14;
  v31 = v13;
  IppGetThreadCompartmentInfo(v5, (__int64)v40);
  NextCompartment = IppGetNextCompartment(v5, 0, (__int64)v40);
  if ( NextCompartment )
  {
    v16 = v5;
    do
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)NextCompartment + 72, &LockHandle);
      while ( *((_DWORD *)NextCompartment + 146) )
        ;
      v17 = 0LL;
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(NextCompartment + 148), &Enumerator);
      v18 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(NextCompartment + 148), &Enumerator);
      if ( v18 )
      {
        do
        {
          if ( v4 < v13 )
          {
            p_Blink = &v18[-2].Linkage.Blink;
            _InterlockedIncrement((volatile signed __int32 *)&v18[-2].Linkage.Blink + 1);
            Signature = v18[-2].Signature;
            if ( (volatile signed __int32 *)Signature != v17 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(Signature + 144));
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v17 )
              {
                _InterlockedDecrement(v17 + 74);
                KeLowerIrql(NewIrql);
                _InterlockedDecrement(v17 + 98);
                KeLowerIrql(v28);
                IppDereferenceInterface((PVOID)v17);
              }
              v17 = (volatile signed __int32 *)p_Blink[1];
              RtlAcquireReadLock(v17 + 96, &v28);
              RtlAcquireReadLock(v17 + 72, &NewIrql);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)NextCompartment + 72, &LockHandle);
              while ( *((_DWORD *)NextCompartment + 146) )
                ;
              Signature = (ULONG_PTR)p_Blink[1];
            }
            v21 = v29;
            v22 = (_QWORD *)(v33 + v4 * v30);
            *v22 = *(_QWORD *)(Signature + 16);
            v22[1] = p_Blink[2][1].Flink;
            memmove(v22 + 2, p_Blink + 26, v21);
            v23 = (_DWORD *)(v34 + 4LL * v4);
            if ( !v34 )
              v23 = 0LL;
            if ( v35 )
              v24 = v35 + 16LL * v4;
            else
              v24 = 0LL;
            if ( v36 )
              v25 = (void *)(v36 + 32LL * v4);
            else
              v25 = 0LL;
            IppFillNeighborParametersUnderLock((__int64)p_Blink, v25, v24, v23);
            IppDereferenceNeighbor((__int64)p_Blink);
            v13 = v31;
          }
          ++v4;
          v18 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(NextCompartment + 148), &Enumerator);
        }
        while ( v18 );
        v16 = v32;
      }
      RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(NextCompartment + 148), &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v17 )
      {
        _InterlockedDecrement(v17 + 74);
        KeLowerIrql(NewIrql);
        _InterlockedDecrement(v17 + 98);
        KeLowerIrql(v28);
        IppDereferenceInterface((PVOID)v17);
      }
      v26 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
      NextCompartment = IppGetNextCompartment(v16, v26, (__int64)v40);
    }
    while ( NextCompartment );
    v3 = v37;
  }
  *((_DWORD *)v3 + 22) = v4;
  if ( v13 )
  {
    if ( v4 > v13 )
      return 261;
  }
  return v2;
}
