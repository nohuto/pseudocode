/*
 * XREFs of sub_1C0003BE4 @ 0x1C0003BE4
 * Callers:
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C0009340 @ 0x1C0009340 (sub_1C0009340.c)
 */

__int64 __fastcall sub_1C0003BE4(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // r8d
  int v7; // r9d
  int v8; // ebx
  unsigned int v9; // ebx
  bool v10; // cl
  KIRQL v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1704);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  v8 = *(_DWORD *)(a1 + 176);
  v12 = v5;
  if ( a2 )
  {
    v9 = v8 + 1;
    *(_DWORD *)(a1 + 176) = v9;
    v10 = v9 == 2;
  }
  else
  {
    v9 = v8 - 1;
    v10 = 1;
    *(_DWORD *)(a1 + 176) = v9;
    if ( v9 != 1 )
      goto LABEL_8;
  }
  if ( v10 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0009340(*(_QWORD *)(a1 + 600), *(_QWORD *)a1, v6, v7);
    sub_1C0008240(a1, &v12);
    v5 = v12;
  }
LABEL_8:
  KeReleaseSpinLock(v2, v5);
  return v9;
}
