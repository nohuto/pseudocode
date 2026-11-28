/*
 * XREFs of NtfsCoalescingCallback @ 0x1C0054B80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C0022700 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx
  __int64 v3; // rbx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C0087194 = 1;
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
  byte_1C0087194 = 0;
  if ( _InterlockedExchange(&dword_1C0087190, 0) == 1 )
  {
    v3 = MEMORY[0xFFFFF78000000320];
    qword_1C00875D0 = v3 + 50000000LL / KeQueryTimeIncrement();
    qword_1C0087158 = (__int64)&xmmword_1C0087160;
    xmmword_1C0087160 = xmmword_1C0065370;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
