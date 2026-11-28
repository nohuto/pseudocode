/*
 * XREFs of WfpPacketQueueInit @ 0x1C0122CF8
 * Callers:
 *     IppStartInspectionModule @ 0x1C01250C8 (IppStartInspectionModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     LwInitializeQueueEx @ 0x1C0124DDC (LwInitializeQueueEx.c)
 */

__int64 WfpPacketQueueInit()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rdi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]

  memset(&gWfpPacketQueue, 0, 0x80uLL);
  qword_1C01E72B0 = (__int64)&qword_1C01E72A8;
  qword_1C01E72A8 = (__int64)&qword_1C01E72A8;
  dword_1C01E72C0 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( !v0 )
  {
    dword_1C01E7270 = 1;
    v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C01E7278);
    if ( !v0 )
    {
      dword_1C01E7280 = 1;
      v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C01E7288);
      if ( !v0 )
      {
        dword_1C01E7290 = 1;
        v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C01E7298);
        if ( !v0 )
        {
          dword_1C01E72A0 = 1;
          v3 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C01E72C0, 0x71707746u, &qword_1C01E72C8);
          if ( !v3 )
          {
            v4 = 0LL;
            if ( !dword_1C01E72C0 )
            {
LABEL_13:
              KeInitializeSpinLock(&qword_1C01E72B8);
              v3 = 0LL;
              goto LABEL_14;
            }
            while ( 2 )
            {
              v3 = WfpPoolAllocNonPaged(0x4408uLL, 0x71707746u, (_QWORD *)(qword_1C01E72C8 + 8 * v4));
              if ( !v3 )
              {
                do
                {
                  LOBYTE(ProcNumber.Group) = 0;
                  v0 = LwInitializeQueueEx(
                         TcpipDeviceObject,
                         (PVOID)(*(_QWORD *)(qword_1C01E72C8 + 8 * v4) + 136LL * (unsigned int)v3),
                         0,
                         0,
                         0,
                         0,
                         ProcNumber);
                  if ( v0 )
                  {
                    v2 = "LwInitializeQueue";
                    goto LABEL_3;
                  }
                  LODWORD(v3) = v3 + 1;
                  ++*(_DWORD *)(*(_QWORD *)(qword_1C01E72C8 + 8 * v4) + 17408LL);
                }
                while ( (unsigned int)v3 < 0x80 );
                v4 = (unsigned int)(v4 + 1);
                if ( (unsigned int)v4 < dword_1C01E72C0 )
                  continue;
                goto LABEL_13;
              }
              break;
            }
          }
LABEL_15:
          WfpReportError(v3, (int)"WfpPacketQueueInit");
          return v3;
        }
      }
    }
  }
  v2 = "FwpsInjectionHandleCreate0";
LABEL_3:
  v3 = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
LABEL_14:
  if ( v3 )
    goto LABEL_15;
  return v3;
}
