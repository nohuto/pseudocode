/*
 * XREFs of WfpPacketQueueInit @ 0x1C00C5290
 * Callers:
 *     IppStartInspectionModule @ 0x1C00C520C (IppStartInspectionModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     LwInitializeQueueEx @ 0x1C00CE5BC (LwInitializeQueueEx.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 WfpPacketQueueInit()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdi
  const char *v5; // rdx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]

  memset(&gWfpPacketQueue, 0, 0x80uLL);
  qword_1C0204330 = (__int64)&qword_1C0204328;
  qword_1C0204328 = (__int64)&qword_1C0204328;
  dword_1C0204340 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( !v0 )
  {
    dword_1C02042F0 = 1;
    v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C02042F8);
    if ( !v0 )
    {
      dword_1C0204300 = 1;
      v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C0204308);
      if ( !v0 )
      {
        dword_1C0204310 = 1;
        v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C0204318);
        if ( !v0 )
        {
          dword_1C0204320 = 1;
          v2 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C0204340, 0x71707746u, &qword_1C0204348);
          if ( !v2 )
          {
            v3 = 0LL;
            if ( !dword_1C0204340 )
            {
LABEL_11:
              KeInitializeSpinLock(&qword_1C0204338);
              v2 = 0LL;
              goto LABEL_12;
            }
            while ( 2 )
            {
              v2 = WfpPoolAllocNonPaged(0x4408uLL, 0x71707746u, (_QWORD *)(qword_1C0204348 + 8 * v3));
              if ( !v2 )
              {
                do
                {
                  LOBYTE(ProcNumber.Group) = 0;
                  v0 = LwInitializeQueueEx(
                         TcpipDeviceObject,
                         (PVOID)(*(_QWORD *)(qword_1C0204348 + 8 * v3) + 136LL * (unsigned int)v2),
                         0,
                         0,
                         0,
                         0,
                         ProcNumber);
                  if ( v0 )
                  {
                    v5 = "LwInitializeQueue";
                    goto LABEL_16;
                  }
                  LODWORD(v2) = v2 + 1;
                  ++*(_DWORD *)(*(_QWORD *)(qword_1C0204348 + 8 * v3) + 17408LL);
                }
                while ( (unsigned int)v2 < 0x80 );
                v3 = (unsigned int)(v3 + 1);
                if ( (unsigned int)v3 < dword_1C0204340 )
                  continue;
                goto LABEL_11;
              }
              break;
            }
          }
LABEL_17:
          WfpReportError(v2, (int)"WfpPacketQueueInit");
          return v2;
        }
      }
    }
  }
  v5 = "FwpsInjectionHandleCreate0";
LABEL_16:
  v2 = WfpReportSysErrorAsNtStatus(v1, (int)v5, v0);
LABEL_12:
  if ( v2 )
    goto LABEL_17;
  return v2;
}
