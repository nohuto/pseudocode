/*
 * XREFs of sub_1C000EAD0 @ 0x1C000EAD0
 * Callers:
 *     sub_1C001A938 @ 0x1C001A938 (sub_1C001A938.c)
 *     sub_1C001A9BC @ 0x1C001A9BC (sub_1C001A9BC.c)
 *     sub_1C001B460 @ 0x1C001B460 (sub_1C001B460.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 * Callees:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 */

void __fastcall sub_1C000EAD0(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // edx
  int v6; // r8d
  KIRQL v7; // [rsp+58h] [rbp+10h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  v6 = 0;
  v7 = v4;
  if ( a2 == 1 )
    v6 = 512;
  *(_DWORD *)(a1 + 1680) = *(_DWORD *)(a1 + 1680) & 0xFFFFFDFF | v6;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v5) = 4;
    sub_1C000A390(*(_QWORD *)(a1 + 600), v5, 9, 50, (__int64)&unk_1C001E188, *(_QWORD *)a1, a2);
  }
  if ( *(_QWORD *)(a1 + 1936) )
  {
    if ( (*(_DWORD *)(a1 + 1680) & 0x200) != 0 )
      SleepstudyHelper_ComponentInactive();
    else
      SleepstudyHelper_ComponentActive();
  }
  sub_1C0008240(a1, &v7);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1704), v7);
}
