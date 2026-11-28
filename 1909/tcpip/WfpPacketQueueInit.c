/*
 * XREFs of WfpPacketQueueInit @ 0x1C009FAA8
 * Callers:
 *     IppStartInspectionModule @ 0x1C009FA24 (IppStartInspectionModule.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     LwInitializeQueueEx @ 0x1C00C3D70 (LwInitializeQueueEx.c)
 *     memset @ 0x1C00D74C0 (memset.c)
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
  qword_1C0208230 = (__int64)&qword_1C0208228;
  qword_1C0208228 = (__int64)&qword_1C0208228;
  dword_1C0208240 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( !v0 )
  {
    dword_1C02081F0 = 1;
    v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C02081F8);
    if ( !v0 )
    {
      dword_1C0208200 = 1;
      v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C0208208);
      if ( !v0 )
      {
        dword_1C0208210 = 1;
        v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C0208218);
        if ( !v0 )
        {
          dword_1C0208220 = 1;
          v2 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C0208240, 0x71707746u, &qword_1C0208248);
          if ( !v2 )
          {
            v3 = 0LL;
            if ( !dword_1C0208240 )
            {
LABEL_11:
              KeInitializeSpinLock(&qword_1C0208238);
              v2 = 0LL;
              goto LABEL_12;
            }
            while ( 2 )
            {
              v2 = WfpPoolAllocNonPaged(0x4408uLL, 0x71707746u, (_QWORD *)(qword_1C0208248 + 8 * v3));
              if ( !v2 )
              {
                do
                {
                  LOBYTE(ProcNumber.Group) = 0;
                  v0 = LwInitializeQueueEx(
                         TcpipDeviceObject,
                         (PVOID)(*(_QWORD *)(qword_1C0208248 + 8 * v3) + 136LL * (unsigned int)v2),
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
                  ++*(_DWORD *)(*(_QWORD *)(qword_1C0208248 + 8 * v3) + 17408LL);
                }
                while ( (unsigned int)v2 < 0x80 );
                v3 = (unsigned int)(v3 + 1);
                if ( (unsigned int)v3 < dword_1C0208240 )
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
