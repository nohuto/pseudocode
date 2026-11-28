/*
 * XREFs of ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18043A3B8
 * Callers:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x18043A2F4 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x18043A450 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall ScaleFactorInfo::SqmScaleFactorChanged(__int64 operation, unsigned int scaleFactor)
{
  unsigned int v3; // edi
  _SQM_STREAM_ENTRY streamEntries[3]; // [rsp+20h] [rbp-48h] BYREF

  v3 = operation;
  if ( (unsigned int)WinSqmIsOptedIn(operation) )
  {
    memset_0(streamEntries, 0, sizeof(streamEntries));
    streamEntries[2].val.dwVal = 0;
    streamEntries[0].val.dwVal = v3;
    streamEntries[0].dwType = 1;
    streamEntries[1].val.dwVal = scaleFactor;
    streamEntries[1].dwType = 1;
    streamEntries[2].dwType = 1;
    WinSqmAddToStream(0LL, 12035LL, 3LL, streamEntries);
  }
}
