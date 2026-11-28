/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C0062180
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C0061A94 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0061C8C (IppFillNeighborParametersUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetNextInterfaceForThread @ 0x1C00681C0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0068AA4 (IppGetThreadCompartmentInfo.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006E918 (IppFindNeighborUnderNSLock.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppGetNextNeighborOnInterface @ 0x1C018353C (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // r15
  __int64 v4; // rbx
  unsigned __int16 v5; // r12
  int v6; // ecx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v8; // rbp
  __int64 v9; // r14
  _DWORD *v10; // rax
  KIRQL v11; // bl
  __int64 NeighborUnderNSLock; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbx
  __int64 v15; // rdi
  void *v16; // rsi
  __int64 v17; // r14
  KIRQL v18; // bp
  int v20; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v22; // rbp
  __int64 NextNeighborOnInterface; // rax
  __int64 NextInterfaceForThread; // rax
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-48h] BYREF
  int v27; // [rsp+24h] [rbp-44h]
  __int64 v28; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+30h] [rbp-38h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  IppGetThreadCompartmentInfo(v4, &v26);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v20 = v6 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v26, 0LL, v1);
    v22 = (_QWORD *)InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_16;
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
    while ( 1 )
    {
      v3 = (_QWORD *)NextNeighborOnInterface;
      IppDereferenceInterface(v22);
      if ( v3 )
        break;
LABEL_16:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, &v26, v1);
      v22 = (_QWORD *)NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = v22[2];
    }
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v8 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v9 = *((_QWORD *)SubInterfaceByLuid + 1);
      v10 = *(_DWORD **)v9;
      if ( v27 == **(_DWORD **)v9 )
        goto LABEL_4;
      v25 = v28 - *(_QWORD *)(v10 + 1);
      if ( v28 == *(_QWORD *)(v10 + 1) )
        v25 = v29 - *(_QWORD *)(v10 + 3);
      if ( !v25 || v26 == -1 && v27 == 1 )
      {
LABEL_4:
        v11 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v9 + 288));
        NeighborUnderNSLock = IppFindNeighborUnderNSLock(v9, v8, v1 + 2);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 296));
        v3 = (_QWORD *)NeighborUnderNSLock;
        KeLowerIrql(v11);
      }
      IppDereferenceSubInterface(v8);
    }
  }
  if ( !v3 )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  v13 = v3[2];
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v13 + 16);
    memmove(v1 + 2, v3 + 17, v5);
  }
  v14 = *(_DWORD **)(a1 + 72);
  v15 = *(_QWORD *)(a1 + 56);
  v16 = *(void **)(a1 + 40);
  v17 = v3[1];
  v18 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v17 + 288));
  IppFillNeighborParametersUnderLock((__int64)v3, v16, v15, v14);
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 296));
  KeLowerIrql(v18);
  IppDereferenceNeighbor((__int64)v3);
  return 0LL;
}
