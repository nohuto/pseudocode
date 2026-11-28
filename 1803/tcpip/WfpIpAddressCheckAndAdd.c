/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C01A8768
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0084E30 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppInspectReferenceLocalAddress @ 0x1C008D5DC (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C012EA5C (IN6_IS_ADDR_ISATAP.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0149578 (IppInspectFindInterfaceByIndex.c)
 *     InternalGetIpInterfaceEntry @ 0x1C01A0000 (InternalGetIpInterfaceEntry.c)
 *     WfpAcquireSmallWriteLock @ 0x1C01A84BC (WfpAcquireSmallWriteLock.c)
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  _DWORD *v2; // rdi
  char *v3; // rbx
  __int64 InterfaceByIndex; // rax
  char *v5; // rdi
  _OWORD *v6; // rdx
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  void *v12; // rcx
  void *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14[3]; // [rsp+28h] [rbp-D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v16[44]; // [rsp+60h] [rbp-A0h] BYREF

  v13 = 0LL;
  memset(v16, 0, 0xA8uLL);
  v2 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 && !IN6_IS_ADDR_ISATAP(a1 + 8) )
    return;
  if ( WfpPoolAllocNonPaged(0x38uLL, 0x6D696E50u, &v13) )
  {
    v3 = (char *)v13;
  }
  else
  {
    v3 = (char *)v13;
    memset(v13, 0, 0x38uLL);
    if ( *(_WORD *)a1 == 2 )
    {
      *((_DWORD *)v3 + 4) = 11;
      if ( *(_WORD *)a1 != 23 )
        v2 = (_DWORD *)(a1 + 4);
      *((_DWORD *)v3 + 5) = *v2;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0LL, *(_DWORD *)(a1 + 40));
      v5 = v3 + 40;
      *((_QWORD *)v3 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_26;
    }
    else
    {
      *((_DWORD *)v3 + 4) = 13;
      v6 = (_OWORD *)(a1 + 8);
      v7 = *(_WORD *)a1 == 23;
      v14[0] = 0LL;
      if ( !v7 )
        v6 = (_OWORD *)(a1 + 4);
      v14[1] = 0LL;
      *(_OWORD *)(v3 + 20) = *v6;
      *((_DWORD *)v3 + 9) = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 != 23 )
        v2 = (_DWORD *)(a1 + 4);
      v14[2] = (__int64)(v2 + 3);
      IppInspectReferenceLocalAddress(0, 0LL, (__int64)v14);
      if ( !v14[0] )
        goto LABEL_26;
      v8 = *(_QWORD *)(v14[0] + 8);
      v5 = v3 + 40;
      *((_QWORD *)v3 + 5) = v8;
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
      IppDereferenceLocalAddress(v14[0]);
      v3 = (char *)v13;
    }
    LOWORD(v16[0]) = 2;
    v16[4] = *(_DWORD *)(*(_QWORD *)v5 + 8LL);
    if ( !InternalGetIpInterfaceEntry(v16[4], (__int64)v16) )
    {
      if ( BYTE2(v16[10]) || BYTE1(v16[10]) )
        v3[48] = 1;
      WfpAcquireSmallWriteLock(v9, &LockHandle);
      v10 = (_QWORD *)qword_1C01E4CD8;
      if ( *(__int64 **)qword_1C01E4CD8 != &gWfpNexthopIfMap )
        __fastfail(3u);
      v7 = gWfpPerProContext == 0;
      *(_QWORD *)v3 = &gWfpNexthopIfMap;
      *((_QWORD *)v3 + 1) = v10;
      *v10 = v3;
      qword_1C01E4CD8 = (__int64)v3;
      if ( !v7 )
      {
        v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v11 == 4 )
          *v11 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v3 = 0LL;
      v13 = 0LL;
    }
  }
LABEL_26:
  if ( v3 )
  {
    v12 = (void *)*((_QWORD *)v3 + 5);
    if ( v12 )
      IppDereferenceInterface(v12);
    WfpPoolFree(&v13);
  }
}
