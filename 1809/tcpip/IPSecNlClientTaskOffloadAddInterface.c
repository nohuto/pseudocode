/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C00B58A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefItomIf @ 0x1C00B5CF8 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00B5D40 (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpPoolAllocQualified @ 0x1C00B5D70 (WfpPoolAllocQualified.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C00B5DB4 (IPSecTraceCapabilitiesV2.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00B5E14 (IPSecTraceCapabilitiesV1.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00B5E78 (IPSecSetOffloadInterfaceParams.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  void *v6; // rbx
  char *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // r8d
  char v14; // cl
  char v15; // dl
  _QWORD *v16; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+B0h] [rbp+40h] BYREF
  void *v19; // [rsp+B8h] [rbp+48h] BYREF

  v19 = 0LL;
  if ( !gItomIfdbInitialized )
    return WfpReportSysErrorAsNtStatus(a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
  result = WfpPoolAllocQualified(0xC8uLL, (POOL_TYPE)512);
  if ( result )
  {
    v7 = (char *)v19;
LABEL_5:
    if ( v7 )
      return IPSecDeRefItomIf(v5, &v19);
    return result;
  }
  v6 = v19;
  memset(v19, 0, 0xC8uLL);
  *((_DWORD *)v6 + 6) = 0;
  _InterlockedIncrement((volatile signed __int32 *)v6 + 6);
  v7 = (char *)v19;
  KeInitializeSpinLock((PKSPIN_LOCK)v19 + 2);
  *((_DWORD *)v7 + 34) = 1;
  *((_QWORD *)v7 + 18) = 0LL;
  *((_DWORD *)v7 + 38) = 0;
  KeInitializeEvent((PRKEVENT)(v7 + 160), SynchronizationEvent, 0);
  *((_QWORD *)v7 + 5) = v7 + 32;
  *((_QWORD *)v7 + 4) = v7 + 32;
  *((_DWORD *)v7 + 49) = 1;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
  v8 = IPSecSearchItomInterfaceOnLuid(*(_QWORD *)(a1 + 8) + 16LL);
  v9 = v8;
  if ( v8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 16), &LockHandle);
    ++*(_DWORD *)(v9 + 196);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v10, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    result = WfpReleaseFastReadLock(&gItomIfdbLock, &v18);
    goto LABEL_5;
  }
  WfpReleaseFastReadLock(&gItomIfdbLock, &v18);
  v11 = *(_QWORD *)(a2 + 32);
  v12 = v11 + 200;
  v13 = v11 + 140;
  if ( *(_BYTE *)(v11 + 89) < 2u )
    v12 = 0;
  if ( byte_1C0202EB3 )
  {
    v15 = 1;
    LOBYTE(v11) = 1;
  }
  else
  {
    v14 = *(_BYTE *)(v11 + 196);
    v15 = v14 & 4;
    LOBYTE(v11) = v14 & 2;
  }
  *((_DWORD *)v7 + 17) = 0;
  IPSecSetOffloadInterfaceParams(v11, 0, v13, v12, v15, v11, 1, *(_QWORD *)(a1 + 8), (__int64)v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2ae15d986fe3373936925606ec281c0c_Traceguids);
  }
  IPSecTraceCapabilitiesV1(v7);
  IPSecTraceCapabilitiesV2(v7);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v18);
  v16 = (_QWORD *)qword_1C0202EA8;
  if ( *(__int64 **)qword_1C0202EA8 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v7 = &gIPSecItomIfDb;
  *((_QWORD *)v7 + 1) = v16;
  *v16 = v7;
  qword_1C0202EA8 = (__int64)v7;
  return WfpReleaseFastWriteLock(&gItomIfdbLock, &v18);
}
