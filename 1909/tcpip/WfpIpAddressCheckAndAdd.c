/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C00B06E4
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0094340 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0092078 (IppInspectReferenceLocalAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00A004C (InternalGetIpInterfaceEntry.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00B08AC (WfpAcquireSmallWriteLock.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B0924 (IppInspectFindInterfaceByIndex.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00D4DA4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _DWORD *v4; // rdi
  char *v5; // rbx
  __int64 InterfaceByIndex; // rax
  char *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  bool v10; // zf
  _DWORD *v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE LockHandle[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v18[44]; // [rsp+60h] [rbp-A0h] BYREF

  v15 = 0LL;
  memset(LockHandle, 0, sizeof(LockHandle));
  memset(v18, 0, 0xA8uLL);
  v4 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 && !(unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 8, v2, v3) )
    return;
  if ( WfpPoolAllocNonPaged(0x38uLL, 0x6D696E50u, &v15) )
  {
    v5 = (char *)v15;
  }
  else
  {
    v5 = (char *)v15;
    memset(v15, 0, 0x38uLL);
    if ( *(_WORD *)a1 == 2 )
    {
      *((_DWORD *)v5 + 4) = 11;
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      *((_DWORD *)v5 + 5) = *v4;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0LL, 0LL, *(unsigned int *)(a1 + 40));
      v7 = v5 + 40;
      *((_QWORD *)v5 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_17;
    }
    else
    {
      v16[0] = 0LL;
      v12 = (_OWORD *)(a1 + 8);
      v16[1] = 0LL;
      *((_DWORD *)v5 + 4) = 13;
      if ( *(_WORD *)a1 != 23 )
        v12 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v5 + 20) = *v12;
      *((_DWORD *)v5 + 9) = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      v16[2] = (__int64)(v4 + 3);
      IppInspectReferenceLocalAddress(0, 0LL, (__int64)v16);
      if ( !v16[0] )
        goto LABEL_17;
      v13 = *(_QWORD *)(v16[0] + 8);
      v7 = v5 + 40;
      *((_QWORD *)v5 + 5) = v13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 144));
      IppDereferenceLocalAddress(v16[0]);
      v5 = (char *)v15;
    }
    LOWORD(v18[0]) = 2;
    v18[4] = *(_DWORD *)(*(_QWORD *)v7 + 8LL);
    if ( !InternalGetIpInterfaceEntry(v18[4], (__int16 *)v18) )
    {
      if ( *(_WORD *)((char *)&v18[10] + 1) )
        v5[48] = 1;
      WfpAcquireSmallWriteLock(v8, LockHandle);
      v9 = (_QWORD *)qword_1C02059A8;
      if ( *(__int64 **)qword_1C02059A8 != &gWfpNexthopIfMap )
        __fastfail(3u);
      v10 = gWfpPerProContext == 0;
      *(_QWORD *)v5 = &gWfpNexthopIfMap;
      *((_QWORD *)v5 + 1) = v9;
      *v9 = v5;
      qword_1C02059A8 = (__int64)v5;
      if ( !v10 )
      {
        v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v11 == 4 )
          *v11 = 0;
      }
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
      v5 = 0LL;
      v15 = 0LL;
    }
  }
LABEL_17:
  if ( v5 )
  {
    v14 = (void *)*((_QWORD *)v5 + 5);
    if ( v14 )
      IppDereferenceInterface(v14);
    WfpPoolFree(&v15);
  }
}
