/*
 * XREFs of NtfsCoalescingCallback @ 0x1C005E650
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C00287F0 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C00962D4 = 1;
    if ( !KeCancelTimer(&Timer) )
      return;
    goto LABEL_8;
  }
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
LABEL_8:
    NtfsVolumeCheckpointDpc(0LL, 0LL, 0LL, 0LL);
    return;
  }
  byte_1C00962D4 = 0;
  if ( _InterlockedExchange(&dword_1C00962D0, 0) == 1 )
  {
    qword_1C0096710 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C0096050;
    qword_1C0096298 = (__int64)&xmmword_1C00962A0;
    xmmword_1C00962A0 = xmmword_1C00728D0;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
