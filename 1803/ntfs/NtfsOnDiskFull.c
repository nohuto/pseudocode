/*
 * XREFs of NtfsOnDiskFull @ 0x1C01977F8
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsThrottle @ 0x1C003ABE0 (NtfsThrottle.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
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
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    CurrentProcess = IoGetCurrentProcess();
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
    RtlInitString(&DestinationString, ProcessImageFileName);
    if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v2 + 7872, 0LL, v5) )
    {
      v6 = 1;
      if ( NtfsThrottle(v2 + 7880, &DestinationString) )
      {
        ExReleasePushLockEx(v2 + 7872, 0LL);
        v6 = 0;
        v7 = *(PUNICODE_STRING *)(a1 + 456);
        if ( v7 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v2 + 8632));
          v7->Buffer = (PWCH)&v7[1];
          v7->MaximumLength = 30;
          *(_QWORD *)&v7[3].Length = *(_QWORD *)(v2 + 296);
          v7[3].Buffer = *(PWCH *)(v2 + 320);
          *(_QWORD *)&v7[4].Length = *(_QWORD *)(v2 + 6064);
          *(_QWORD *)&v7[5].Length = *(_QWORD *)(v2 + 9208);
          RtlAnsiStringToUnicodeString(v7, &DestinationString, 0);
          NtfsPostSpecial(
            a1,
            *(_QWORD *)(a1 + 64),
            (__int64 (__fastcall *)(int))&NtfsOnDiskFullWorker,
            (_SLIST_ENTRY **)v7,
            22);
          *(_QWORD *)(a1 + 456) = 0LL;
        }
      }
    }
  }
  if ( v6 )
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 7872LL, 0LL);
  if ( *(_QWORD *)(a1 + 456) )
    *(_QWORD *)(a1 + 456) = 0LL;
}
