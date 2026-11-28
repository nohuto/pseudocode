/*
 * XREFs of sub_1C001B070 @ 0x1C001B070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001FF0 @ 0x1C0001FF0 (sub_1C0001FF0.c)
 *     sub_1C00020A4 @ 0x1C00020A4 (sub_1C00020A4.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C00184CC @ 0x1C00184CC (sub_1C00184CC.c)
 *     sub_1C001B3CC @ 0x1C001B3CC (sub_1C001B3CC.c)
 *     sub_1C001B690 @ 0x1C001B690 (sub_1C001B690.c)
 *     sub_1C001BA98 @ 0x1C001BA98 (sub_1C001BA98.c)
 */

void __fastcall sub_1C001B070(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C001BA98(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 864LL), a2, a3, a4);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1384));
  *(_QWORD *)(v4 + 1136) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1384), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1144), 3, 2) == 2 )
  {
    sub_1C000BBD0(*(_QWORD *)(v4 + 144), 7, v7, v8);
    sub_1C001B3CC(v4);
    if ( (*(_QWORD *)(v4 + 1424) & 0x8000000000000LL) != 0 )
      sub_1C001B690(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1144), 0);
    if ( sub_1C00020A4(v4) )
      sub_1C0001FF0(v4, 0);
    v9 = *(_QWORD *)(v4 + 144);
    if ( *(_QWORD *)(v9 + 144) )
    {
      sub_1C00184CC(v9);
      v9 = *(_QWORD *)(v4 + 144);
    }
    sub_1C0005C00((volatile signed __int32 *)v9, 7);
    *(_DWORD *)(a2 + 48) = -1073741536;
    IofCompleteRequest((PIRP)a2, 0);
  }
}
