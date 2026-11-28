/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1C00CBB28
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00B21B0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00CBFAC (WfpAcquireSmallWriteLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 */

void __fastcall WfpIpAddressCheckAndDelete(__int16 *a1, __int64 a2, __int64 a3)
{
  __int64 *v4; // rbx
  __int16 v5; // ax
  BOOL v6; // ecx
  __int64 *v7; // r8
  __int64 *v8; // r9
  _DWORD *v9; // rcx
  __int64 v10; // rax
  __int64 **v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *a1 != 23 || (unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 4, a2, a3) )
  {
    WfpAcquireSmallWriteLock(a1, &LockHandle);
    v4 = (__int64 *)gWfpNexthopIfMap;
    while ( v4 != &gWfpNexthopIfMap )
    {
      v5 = *a1;
      v6 = 0;
      v13 = v4;
      v7 = v4;
      if ( v5 == 2 )
      {
        if ( *((_DWORD *)v4 + 4) == 11 )
          v6 = *((_DWORD *)v4 + 5) == *((_DWORD *)a1 + 1);
      }
      else if ( v5 == 23
             && *((_DWORD *)v4 + 4) == 13
             && *(__int64 *)((char *)v4 + 28) == *((_QWORD *)a1 + 2)
             && *(__int64 *)((char *)v4 + 20) == *((_QWORD *)a1 + 1) )
      {
        v6 = *((_DWORD *)v4 + 9) == *((_DWORD *)a1 + 10);
      }
      v8 = v4;
      v4 = (__int64 *)*v4;
      if ( v6 )
      {
        v10 = *v7;
        if ( *(__int64 **)(*v7 + 8) != v8 || (v11 = (__int64 **)v7[1], *v11 != v8) )
          __fastfail(3u);
        *v11 = (__int64 *)v10;
        *(_QWORD *)(v10 + 8) = v11;
        IppDereferenceInterface((PVOID)v7[5]);
        WfpPoolFree((void **)&v13);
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
