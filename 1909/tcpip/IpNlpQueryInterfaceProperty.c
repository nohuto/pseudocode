/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C008A9E0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C006F7F0 (IppGetCompartment.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, unsigned int *a2)
{
  volatile signed __int32 *InterfaceByIndex; // rbx
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // rdx
  int *v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rax
  volatile signed __int32 *Compartment; // rax
  volatile signed __int32 *v14; // r14
  __int64 v15; // rdx
  _DWORD *v16; // rdx
  int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-50h] BYREF
  int v21; // [rsp+28h] [rbp-48h]
  int v22; // [rsp+2Ch] [rbp-44h]
  unsigned int v23; // [rsp+30h] [rbp-40h]
  int v24; // [rsp+34h] [rbp-3Ch]
  int *v25; // [rsp+38h] [rbp-38h]
  unsigned int v26; // [rsp+40h] [rbp-30h]
  int v27; // [rsp+44h] [rbp-2Ch]
  __int64 v28; // [rsp+48h] [rbp-28h] BYREF
  int v29; // [rsp+50h] [rbp-20h]
  int v30; // [rsp+54h] [rbp-1Ch]
  int v31; // [rsp+58h] [rbp-18h]
  int v32; // [rsp+5Ch] [rbp-14h]
  int *v33; // [rsp+60h] [rbp-10h]
  unsigned int v34; // [rsp+68h] [rbp-8h]
  int v35; // [rsp+6Ch] [rbp-4h]
  KIRQL NewIrql; // [rsp+90h] [rbp+20h] BYREF

  InterfaceByIndex = *(volatile signed __int32 **)(a1 + 24);
  if ( InterfaceByIndex )
  {
    _InterlockedIncrement(InterfaceByIndex + 36);
  }
  else
  {
    Compartment = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v14 = Compartment;
    if ( !Compartment )
      return 3221226021LL;
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)Compartment, *(_DWORD *)(a1 + 32));
    IppDereferenceCompartment((PVOID)v14);
  }
  if ( !InterfaceByIndex )
    return 3221226021LL;
  v5 = *(unsigned int *)(a1 + 36);
  v6 = 0;
  v7 = *a2;
  v8 = (int *)*((_QWORD *)a2 + 1);
  v9 = a2[1];
  if ( (_DWORD)v7 == 15 )
  {
    if ( a2[4] >= 4 )
    {
      RtlAcquireReadLock(InterfaceByIndex + 72, &NewIrql);
      v15 = *((_QWORD *)InterfaceByIndex + 45);
      if ( (volatile signed __int32 *)v15 == InterfaceByIndex + 90
        || (v16 = *(_DWORD **)(*(_QWORD *)(v15 + 32) + 8LL * (unsigned __int8)v9)) == 0LL )
      {
        v17 = 0;
      }
      else
      {
        v17 = *v16 + v16[12];
      }
      _InterlockedDecrement(InterfaceByIndex + 74);
      KeLowerIrql(NewIrql);
      *v8 = v17;
    }
    else
    {
      a2[4] = 4;
      v6 = -1073741789;
    }
  }
  else
  {
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)InterfaceByIndex + 40LL) + 17610LL) )
      goto LABEL_7;
    v10 = *((_QWORD *)InterfaceByIndex + 13);
    v24 = 0;
    v27 = 0;
    v20 = v10;
    v26 = a2[4];
    v11 = *((_QWORD *)InterfaceByIndex + 14);
    v21 = v5;
    v22 = v7;
    v23 = v9;
    v25 = v8;
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v11 + 24) + 8LL))(&v20);
    a2[4] = v26;
    if ( !v6 || v6 == -1073741637 )
    {
LABEL_7:
      if ( v9 == -67042807 )
      {
        v18 = *((_QWORD *)InterfaceByIndex + 13);
        v32 = 0;
        v35 = 0;
        v29 = 0;
        v28 = v18;
        v34 = a2[4];
        v19 = *((_QWORD *)InterfaceByIndex + 14);
        v31 = -67042807;
        v30 = 15;
        v33 = v8;
        v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*(_QWORD *)(v19 + 24) + 8LL))(&v28, v7, v5);
        a2[4] = v34;
      }
    }
  }
  if ( *((int *)InterfaceByIndex + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(InterfaceByIndex + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)InterfaceByIndex + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceByIndex);
  return v6;
}
