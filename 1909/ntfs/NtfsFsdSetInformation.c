/*
 * XREFs of NtfsFsdSetInformation @ 0x1C00F4100
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C01E70E8 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C01EA858 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  int v5; // r15d
  char v6; // r14
  ULONG_PTR v7; // r13
  BOOLEAN IsOperationSynchronous; // al
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned __int64 LowLimit[2]; // [rsp+30h] [rbp-88h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v14[96]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Context; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+D8h] [rbp+20h] BYREF

  memset(v14, 0, 0x28uLL);
  v3 = 0;
  v4 = 0LL;
  Context = 0LL;
  v5 = 0;
  memset(&Event, 0, sizeof(Event));
  v6 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeEnterCriticalRegion();
  v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v14, 0, 0);
  LowLimit[1] = v7;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
      {
        v6 = 1;
        NtfsCheckpointForLogFileFull(v4);
        if ( (unsigned int)++v5 >= 2 )
          v4[1] |= 0x10u;
      }
      else if ( v3 == -1073741608 )
      {
        v6 = 1;
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)&Context);
      v4 = Context;
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v7);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    if ( !v6 )
    {
      v9 = *((_QWORD *)a2 + 23);
      if ( *(_DWORD *)(v9 + 16) == 20 )
        *(_QWORD *)(v9 - 64) = -1LL;
    }
    *((_QWORD *)v4 + 26) = &Event;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit[0] <= 0x3000 )
      v10 = NtfsCommonSetInformationOnNewStack(v4, a2);
    else
      v10 = NtfsCommonSetInformation(v4);
    v3 = v10;
    if ( v10 == 871 )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
      NtfsWaitForOplockCompletionEvent(a2, &Event);
    }
  }
  while ( v3 == -1073741608 || v3 == -1073741432 || v3 == 871 );
  KeLeaveCriticalRegion();
  return v3;
}
