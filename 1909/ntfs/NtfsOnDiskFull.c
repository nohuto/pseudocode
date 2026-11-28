/*
 * XREFs of NtfsOnDiskFull @ 0x1C01C5A64
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsThrottle @ 0x1C003FEA0 (NtfsThrottle.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 */

void __fastcall NtfsOnDiskFull(__int64 a1)
{
  __int64 v2; // r14
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  __int64 v5; // r8
  char v6; // [rsp+30h] [rbp-28h]
  PUNICODE_STRING v7; // [rsp+38h] [rbp-20h]
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    CurrentProcess = IoGetCurrentProcess();
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
    RtlInitString(&DestinationString, ProcessImageFileName);
    if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v2 + 8152, 0LL, v5) )
    {
      v6 = 1;
      if ( NtfsThrottle(v2 + 8160, &DestinationString) )
      {
        ExReleasePushLockEx(v2 + 8152, 0LL);
        v6 = 0;
        v7 = *(PUNICODE_STRING *)(a1 + 488);
        if ( v7 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v2 + 8920));
          v7->Buffer = (PWCH)&v7[1];
          v7->MaximumLength = 30;
          *(_QWORD *)&v7[3].Length = *(_QWORD *)(v2 + 304);
          v7[3].Buffer = *(PWCH *)(v2 + 328);
          *(_QWORD *)&v7[4].Length = *(_QWORD *)(v2 + 6344);
          *(_QWORD *)&v7[5].Length = *(_QWORD *)(v2 + 9496);
          RtlAnsiStringToUnicodeString(v7, &DestinationString, 0);
          NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (__int64 (__fastcall *)(int))&NtfsOnDiskFullWorker, v7, 22);
          *(_QWORD *)(a1 + 488) = 0LL;
        }
      }
    }
  }
  if ( v6 )
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 8152LL, 0LL);
  if ( *(_QWORD *)(a1 + 488) )
    *(_QWORD *)(a1 + 488) = 0LL;
}
