/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C00A81B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     IPSecDeRefItomIf @ 0x1C00A7F1C (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00A8588 (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpPoolAllocQualified @ 0x1C00A85B8 (WfpPoolAllocQualified.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C00A9054 (IPSecTraceCapabilitiesV2.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00A90B4 (IPSecTraceCapabilitiesV1.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00A9118 (IPSecSetOffloadInterfaceParams.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  void *v5; // rbx
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // r9d
  unsigned int v12; // edi
  int v13; // r8d
  char v14; // cl
  char v15; // dl
  _QWORD *v16; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+B0h] [rbp+40h] BYREF
  void *v19; // [rsp+B8h] [rbp+48h] BYREF

  v19 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus(a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  if ( WfpPoolAllocQualified(0xC8uLL, (POOL_TYPE)512) )
  {
    v6 = (char *)v19;
LABEL_5:
    if ( v6 )
      IPSecDeRefItomIf(v4, (__int64)&v19);
    return;
  }
  v5 = v19;
  memset(v19, 0, 0xC8uLL);
  *((_DWORD *)v5 + 6) = 0;
  _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  v6 = (char *)v19;
  KeInitializeSpinLock((PKSPIN_LOCK)v19 + 2);
  *((_DWORD *)v6 + 34) = 1;
  *((_QWORD *)v6 + 18) = 0LL;
  *((_DWORD *)v6 + 38) = 0;
  KeInitializeEvent((PRKEVENT)(v6 + 160), SynchronizationEvent, 0);
  *((_QWORD *)v6 + 5) = v6 + 32;
  *((_QWORD *)v6 + 4) = v6 + 32;
  *((_DWORD *)v6 + 49) = 1;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
  v7 = IPSecSearchItomInterfaceOnLuid(*(_QWORD *)(a1 + 8) + 16LL);
  v8 = v7;
  if ( v7 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 16), &LockHandle);
    ++*(_DWORD *)(v8 + 196);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v9, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
    goto LABEL_5;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
  v10 = *(_QWORD *)(a2 + 40);
  v11 = v10 + 200;
  v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v13 = v10 + 140;
  if ( *(_BYTE *)(v10 + 89) < 2u )
    v11 = 0;
  if ( byte_1C0206DA3 )
  {
    v15 = 1;
    LOBYTE(v10) = 1;
  }
  else
  {
    v14 = *(_BYTE *)(v10 + 196);
    v15 = v14 & 4;
    LOBYTE(v10) = v14 & 2;
  }
  *((_DWORD *)v6 + 17) = 0;
  IPSecSetOffloadInterfaceParams(v10, 0, v13, v11, v15, v10, 1, *(_QWORD *)(a1 + 8), (__int64)v6);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_2ae15d986fe3373936925606ec281c0c_Traceguids,
      v12,
      dword_1C0206B44);
  }
  IPSecTraceCapabilitiesV1(v6);
  IPSecTraceCapabilitiesV2(v6);
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
  v16 = (_QWORD *)qword_1C0206D98;
  if ( *(__int64 **)qword_1C0206D98 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v6 = &gIPSecItomIfDb;
  *((_QWORD *)v6 + 1) = v16;
  *v16 = v6;
  qword_1C0206D98 = (__int64)v6;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
}
