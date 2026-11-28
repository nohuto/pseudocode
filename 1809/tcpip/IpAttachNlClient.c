/*
 * XREFs of IpAttachNlClient @ 0x1C00D82C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     IppRegisterNlClientReceiver @ 0x1C00D8494 (IppRegisterNlClientReceiver.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 */

__int64 __fastcall IpAttachNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  int v7; // edi
  __int64 v8; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 result; // rax
  __int64 CurrentProcess; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  PSLIST_ENTRY v23; // [rsp+98h] [rbp+10h] BYREF

  v7 = 0;
  v8 = a2 - 368;
  v23 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63634C4Eu);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x48uLL);
  v14 = a5;
  *v12 = v8;
  *((_DWORD *)v12 + 2) = 1667461193;
  v12[5] = v14;
  v12[4] = a4;
  v12[7] = a1;
  if ( (*(_BYTE *)(v14 + 14) & 0x10) == 0
    || (CurrentProcess = PsGetCurrentProcess(v13),
        result = WfpAleEndpointCreationHandler(
                   0LL,
                   *(_WORD *)(*(_QWORD *)(v8 + 16) + 4LL),
                   0,
                   *(unsigned __int16 *)(v12[5] + 4LL),
                   CurrentProcess,
                   0LL,
                   0LL,
                   0LL,
                   &v23),
        v7 = result,
        (int)result >= 0) )
  {
    WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
    v12[8] = WorkItem;
    if ( WorkItem )
    {
      *a6 = v12;
      *a7 = *(_QWORD *)(v8 + 448);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 456), &LockHandle);
      while ( *(_DWORD *)(v8 + 464) )
        ;
      if ( (unsigned __int8)IppRegisterNlClientReceiver(v12, v23) )
      {
        v16 = *v12;
        v17 = v12 + 2;
        v18 = *v12 + 472LL;
        v19 = *(_QWORD *)v18;
        if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 )
          __fastfail(3u);
        *v17 = v19;
        v12[3] = v18;
        *(_QWORD *)(v19 + 8) = v17;
        *(_QWORD *)v18 = v17;
        ++*(_DWORD *)(v16 + 488);
      }
      else
      {
        v7 = -1073741823;
        IoFreeWorkItem((PIO_WORKITEM)v12[8]);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 < 0 )
      {
        ExFreePoolWithTag(v12, 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14,
            (unsigned int)&WPP_1bfb7627433b371b40ed2b03a10498e8_Traceguids,
            *(_QWORD *)(v8 + 8),
            v7);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_1bfb7627433b371b40ed2b03a10498e8_Traceguids,
          *(_QWORD *)(v8 + 8));
      }
      return (unsigned int)v7;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_1bfb7627433b371b40ed2b03a10498e8_Traceguids,
          *(_QWORD *)(v8 + 8));
      }
      ExFreePoolWithTag(v12, 0);
      return 3221225473LL;
    }
  }
  return result;
}
