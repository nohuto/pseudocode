/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1C00B0410
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0094340 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00B08AC (WfpAcquireSmallWriteLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00D4DA4 (IN6_IS_ADDR_ISATAP.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall WfpIpAddressCheckAndDelete(__int16 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 *v5; // rbx
  __int16 v6; // ax
  BOOL v7; // ecx
  __int64 *v8; // r8
  __int64 *v9; // r9
  _DWORD *v10; // rcx
  __int64 v11; // rax
  __int64 **v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v14; // [rsp+50h] [rbp+8h] BYREF

  memset(&LockHandle, 0, 0x20uLL);
  if ( *a1 != 23 || (unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 4, v2, v4) )
  {
    WfpAcquireSmallWriteLock(v3, &LockHandle);
    v5 = (__int64 *)gWfpNexthopIfMap;
    while ( v5 != &gWfpNexthopIfMap )
    {
      v6 = *a1;
      v7 = 0;
      v14 = v5;
      v8 = v5;
      if ( v6 == 2 )
      {
        if ( *((_DWORD *)v5 + 4) == 11 )
          v7 = *((_DWORD *)v5 + 5) == *((_DWORD *)a1 + 1);
      }
      else if ( v6 == 23
             && *((_DWORD *)v5 + 4) == 13
             && *(__int64 *)((char *)v5 + 28) == *((_QWORD *)a1 + 2)
             && *(__int64 *)((char *)v5 + 20) == *((_QWORD *)a1 + 1) )
      {
        v7 = *((_DWORD *)v5 + 9) == *((_DWORD *)a1 + 10);
      }
      v9 = v5;
      v5 = (__int64 *)*v5;
      if ( v7 )
      {
        v11 = *v8;
        if ( *(__int64 **)(*v8 + 8) != v9 || (v12 = (__int64 **)v8[1], *v12 != v9) )
          __fastfail(3u);
        *v12 = (__int64 *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        IppDereferenceInterface((PVOID)v8[5]);
        WfpPoolFree((void **)&v14);
      }
    }
    if ( gWfpPerProContext )
    {
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 4 )
        *v10 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
