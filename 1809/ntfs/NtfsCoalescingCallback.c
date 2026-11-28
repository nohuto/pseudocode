/*
 * XREFs of NtfsCoalescingCallback @ 0x1C0059510
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C0024750 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx
  __int64 v3; // rbx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C00902D4 = 1;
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
  byte_1C00902D4 = 0;
  if ( _InterlockedExchange(&dword_1C00902D0, 0) == 1 )
  {
    v3 = MEMORY[0xFFFFF78000000320];
    qword_1C0090718 = v3 + 50000000LL / KeQueryTimeIncrement();
    qword_1C0090298 = (__int64)&xmmword_1C00902A0;
    xmmword_1C00902A0 = xmmword_1C006C748;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
