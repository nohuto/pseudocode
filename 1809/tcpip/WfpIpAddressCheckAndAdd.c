/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C00CBDF4
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00B21B0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00C5844 (InternalGetIpInterfaceEntry.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00CBFAC (WfpAcquireSmallWriteLock.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00CC024 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00D7450 (IppInspectReferenceLocalAddress.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
  __int64 v16[2]; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD *v17; // [rsp+38h] [rbp-C8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v19[44]; // [rsp+60h] [rbp-A0h] BYREF

  v15 = 0LL;
  memset(v19, 0, 0xA8uLL);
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
      *((_DWORD *)v5 + 4) = 13;
      v10 = *(_WORD *)a1 == 23;
      v16[0] = 0LL;
      v16[1] = 0LL;
      v17 = 0LL;
      v12 = (_OWORD *)(a1 + 8);
      if ( !v10 )
        v12 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v5 + 20) = *v12;
      *((_DWORD *)v5 + 9) = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      v17 = v4 + 3;
      IppInspectReferenceLocalAddress(0LL, 0LL, v16);
      if ( !v16[0] )
        goto LABEL_17;
      v13 = *(_QWORD *)(v16[0] + 8);
      v7 = v5 + 40;
      *((_QWORD *)v5 + 5) = v13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 144));
      IppDereferenceLocalAddress(v16[0]);
      v5 = (char *)v15;
    }
    LOWORD(v19[0]) = 2;
    v19[4] = *(_DWORD *)(*(_QWORD *)v7 + 8LL);
    if ( !InternalGetIpInterfaceEntry(v19[4], (__int16 *)v19) )
    {
      if ( *(_WORD *)((char *)&v19[10] + 1) )
        v5[48] = 1;
      WfpAcquireSmallWriteLock(v8, &LockHandle);
      v9 = (_QWORD *)qword_1C0201A58;
      if ( *(__int64 **)qword_1C0201A58 != &gWfpNexthopIfMap )
        __fastfail(3u);
      v10 = gWfpPerProContext == 0;
      *(_QWORD *)v5 = &gWfpNexthopIfMap;
      *((_QWORD *)v5 + 1) = v9;
      *v9 = v5;
      qword_1C0201A58 = (__int64)v5;
      if ( !v10 )
      {
        v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v11 == 4 )
          *v11 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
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
