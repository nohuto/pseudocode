/*
 * XREFs of IpAttachNlClient @ 0x1C0166330
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 *     IppRegisterNlClientReceiver @ 0x1C0166748 (IppRegisterNlClientReceiver.c)
 */

__int64 __fastcall IpAttachNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  int v7; // edi
  __int64 v8; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rbx
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  struct _KPROCESS *CurrentProcess; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // [rsp+20h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  PSLIST_ENTRY v24; // [rsp+98h] [rbp+10h] BYREF

  v7 = 0;
  v8 = a2 - 376;
  v24 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63634C4Eu);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x48uLL);
  v15 = a5;
  *v12 = v8;
  *((_DWORD *)v12 + 2) = 1667461193;
  v12[5] = v15;
  v12[4] = a4;
  v12[7] = a1;
  if ( (*(_BYTE *)(v15 + 8) & 0x10) == 0
    || (CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v14),
        result = WfpAleEndpointCreationHandler(
                   0LL,
                   *(_WORD *)(*(_QWORD *)(v8 + 16) + 4LL),
                   0,
                   *(unsigned __int16 *)(v12[5] + 4LL),
                   CurrentProcess,
                   0LL,
                   0LL,
                   0LL,
                   &v24),
        v7 = result,
        (int)result >= 0) )
  {
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    v12[8] = WorkItem;
    if ( WorkItem )
    {
      *a6 = v12;
      *a7 = *(_QWORD *)(v8 + 456);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 464), &LockHandle);
      while ( *(_DWORD *)(v8 + 472) )
        ;
      if ( (unsigned __int8)IppRegisterNlClientReceiver(v12, v24) )
      {
        v18 = *v12;
        v19 = v12 + 2;
        v20 = *v12 + 480LL;
        v21 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
          __fastfail(3u);
        *v19 = v21;
        v12[3] = v20;
        *(_QWORD *)(v21 + 8) = v19;
        *(_QWORD *)v20 = v19;
        ++*(_DWORD *)(v18 + 496);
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
          LODWORD(v22) = v7;
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_ecebb43e56483bceb0f48381ff880853_Traceguids,
            *(const char **)(v8 + 8),
            v22);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_ecebb43e56483bceb0f48381ff880853_Traceguids,
          *(const char **)(v8 + 8));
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
          0xCu,
          (__int64)&WPP_ecebb43e56483bceb0f48381ff880853_Traceguids,
          *(const char **)(v8 + 8));
      }
      ExFreePoolWithTag(v12, 0);
      return 3221225473LL;
    }
  }
  return result;
}
