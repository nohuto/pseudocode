/*
 * XREFs of sub_1C00162B4 @ 0x1C00162B4
 * Callers:
 *     sub_1C00136B0 @ 0x1C00136B0 (sub_1C00136B0.c)
 *     sub_1C0031630 @ 0x1C0031630 (sub_1C0031630.c)
 * Callees:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001344C @ 0x1C001344C (sub_1C001344C.c)
 *     sub_1C0017A00 @ 0x1C0017A00 (sub_1C0017A00.c)
 */

void __fastcall sub_1C00162B4(int a1, char a2, char a3, int a4)
{
  KIRQL v5; // al
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // rbx
  char v10; // di
  KIRQL v11; // si
  int v12; // edx

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C0017A00(a1, a2, a3, a4);
  if ( a3 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0012CDC(qword_1C00253A8, 4, 1, 73, (__int64)&unk_1C001E198);
    v5 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v9 = qword_1C0025398;
    v10 = 0;
    v11 = v5;
    while ( v9 )
    {
      sub_1C000C730(v9, v6, v7, v8);
      v9 = *(_QWORD *)(v9 + 424);
      ++v10;
    }
    KeReleaseSpinLock(&SpinLock, v11);
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v12) = 4;
      sub_1C001344C(qword_1C00253A8, v12, 1, 74, (__int64)&unk_1C001E198, v10);
    }
  }
}
