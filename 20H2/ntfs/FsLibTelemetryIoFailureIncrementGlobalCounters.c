/*
 * XREFs of FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C00633B0
 * Callers:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0028FF8 (NtfsTelemetryPostFileObjectInfo.c)
 *     FsLibTelemetryAddIoFailureTableEntry @ 0x1C028E808 (FsLibTelemetryAddIoFailureTableEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibTelemetryIoFailureIncrementGlobalCounters(volatile signed __int32 *a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = a2 - 1;
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( v3 )
        {
          if ( v3 == 1 )
          {
            _InterlockedIncrement(a1 + 5);
            _InterlockedIncrement(a1 + 9);
          }
        }
        else
        {
          _InterlockedIncrement(a1 + 4);
          _InterlockedIncrement(a1 + 8);
        }
      }
      else
      {
        _InterlockedIncrement(a1 + 3);
        _InterlockedIncrement(a1 + 7);
      }
    }
    else
    {
      _InterlockedIncrement(a1 + 2);
      _InterlockedIncrement(a1 + 6);
    }
  }
}
