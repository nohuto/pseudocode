/*
 * XREFs of NtfsGetReservedBuffer @ 0x1C0005578
 * Callers:
 *     NtfsCreateMdlAndBuffer @ 0x1C00053D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C00415B8 (NtfsBlockOnReservedBuffer.c)
 * Callees:
 *     NtfsAcquireReservedBufferThread @ 0x1C0005610 (NtfsAcquireReservedBufferThread.c)
 */

__int64 *__fastcall NtfsGetReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int16 v4; // r8
  int v5; // r10d
  __int64 *result; // rax
  __int64 v7; // r9

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 5472LL);
  if ( *(struct _KTHREAD **)(v3 + 8) != KeGetCurrentThread() )
  {
    if ( (_WORD)a2 == 1 )
    {
      if ( (unsigned __int8)NtfsAcquireReservedBufferThread(v3, a2, 1LL, a1) )
        return (__int64 *)(*(_QWORD *)(*(_QWORD *)(v7 + 64) + 5472LL) + 128LL);
    }
    else if ( (unsigned __int8)NtfsAcquireReservedBufferThread(&dword_1C0090550, a2, (unsigned __int16)a2, a1) )
    {
      if ( v4 == 3 )
      {
        result = &qword_1C0090628;
        goto LABEL_7;
      }
      if ( !dword_1C00905D0 )
      {
        result = &qword_1C0090610;
LABEL_7:
        dword_1C00905D0 += v5;
        return result;
      }
      if ( dword_1C00905D0 == v5 )
      {
        result = &qword_1C0090658;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
