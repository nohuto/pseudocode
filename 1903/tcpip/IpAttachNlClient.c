/*
 * XREFs of IpAttachNlClient @ 0x1C00C9560
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     IppRegisterNlClientReceiver @ 0x1C00C9744 (IppRegisterNlClientReceiver.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     WPP_SF_sD @ 0x1C01768A4 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0176F84 (WPP_SF_s_ea_1C0176F84.c)
 */

__int64 __fastcall IpAttachNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rsi
  int v9; // edi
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

  v7 = a2 - 360;
  v23 = 0LL;
  v9 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63634C4Eu);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x48uLL);
    v14 = a5;
    *v12 = v7;
    *((_DWORD *)v12 + 2) = 1667461193;
    v12[5] = v14;
    v12[4] = a4;
    v12[7] = a1;
    if ( (*(_BYTE *)(v14 + 8) & 0x10) == 0
      || (CurrentProcess = PsGetCurrentProcess(v13),
          result = WfpAleEndpointCreationHandler(
                     0LL,
                     *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL),
                     0LL,
                     *(unsigned __int16 *)(v12[5] + 4LL),
                     CurrentProcess,
                     0LL,
                     0LL,
                     0LL,
                     &v23),
          v9 = result,
          (int)result >= 0) )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      v12[8] = WorkItem;
      if ( WorkItem )
      {
        *a6 = v12;
        *a7 = *(_QWORD *)(v7 + 440);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 448), &LockHandle);
        while ( *(_DWORD *)(v7 + 456) )
          ;
        if ( (unsigned __int8)IppRegisterNlClientReceiver(v12, v23) )
        {
          v16 = *v12;
          v17 = v12 + 2;
          v18 = *v12 + 464LL;
          v19 = *(_QWORD *)v18;
          if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 )
            __fastfail(3u);
          *v17 = v19;
          v12[3] = v18;
          *(_QWORD *)(v19 + 8) = v17;
          *(_QWORD *)v18 = v17;
          ++*(_DWORD *)(v16 + 480);
        }
        else
        {
          v9 = -1073741823;
          IoFreeWorkItem((PIO_WORKITEM)v12[8]);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v9 < 0 )
        {
          ExFreePoolWithTag(v12, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              13,
              (unsigned int)&WPP_464edd09e659381928df6c6415225892_Traceguids,
              *(_QWORD *)(v7 + 8),
              v9);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_464edd09e659381928df6c6415225892_Traceguids,
            *(_QWORD *)(v7 + 8));
        }
        return (unsigned int)v9;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        ExFreePoolWithTag(v12, 0);
        return 3221225473LL;
      }
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  return result;
}
