/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1C01A89A8
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0084E30 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C012EA5C (IN6_IS_ADDR_ISATAP.c)
 *     WfpAcquireSmallWriteLock @ 0x1C01A84BC (WfpAcquireSmallWriteLock.c)
 */

void __fastcall WfpIpAddressCheckAndDelete(__int64 a1)
{
  __int64 *v2; // rbx
  __int16 v3; // ax
  BOOL v4; // ecx
  __int64 *v5; // r8
  __int64 *v6; // r9
  __int64 v7; // rax
  __int64 **v8; // rdx
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_WORD *)a1 != 23 || IN6_IS_ADDR_ISATAP(a1 + 8) )
  {
    WfpAcquireSmallWriteLock(a1, &LockHandle);
    v2 = (__int64 *)gWfpNexthopIfMap;
    while ( v2 != &gWfpNexthopIfMap )
    {
      v3 = *(_WORD *)a1;
      v4 = 0;
      v11 = v2;
      v5 = v2;
      if ( v3 == 2 )
      {
        if ( *((_DWORD *)v2 + 4) == 11 )
          v4 = *((_DWORD *)v2 + 5) == *(_DWORD *)(a1 + 4);
      }
      else if ( v3 == 23
             && *((_DWORD *)v2 + 4) == 13
             && *(__int64 *)((char *)v2 + 28) == *(_QWORD *)(a1 + 16)
             && *(__int64 *)((char *)v2 + 20) == *(_QWORD *)(a1 + 8) )
      {
        v4 = *((_DWORD *)v2 + 9) == *(_DWORD *)(a1 + 40);
      }
      v6 = v2;
      v2 = (__int64 *)*v2;
      if ( v4 )
      {
        v7 = *v5;
        if ( *(__int64 **)(*v5 + 8) != v6 || (v8 = (__int64 **)v5[1], *v8 != v6) )
          __fastfail(3u);
        *v8 = (__int64 *)v7;
        *(_QWORD *)(v7 + 8) = v8;
        IppDereferenceInterface((PVOID)v5[5]);
        WfpPoolFree((void **)&v11);
      }
    }
    if ( gWfpPerProContext )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 )
        *v9 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
