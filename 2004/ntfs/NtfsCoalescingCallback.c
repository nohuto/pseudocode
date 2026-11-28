/*
 * XREFs of NtfsCoalescingCallback @ 0x1C005DEF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C0012230 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C00952D4 = 1;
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
  byte_1C00952D4 = 0;
  if ( _InterlockedExchange(&dword_1C00952D0, 0) == 1 )
  {
    qword_1C0095710 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C0095050;
    qword_1C0095298 = (__int64)&xmmword_1C00952A0;
    xmmword_1C00952A0 = xmmword_1C00718E0;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
