/*
 * XREFs of sub_1C00143CC @ 0x1C00143CC
 * Callers:
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 *     sub_1C0003BD0 @ 0x1C0003BD0 (sub_1C0003BD0.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0021770 @ 0x1C0021770 (sub_1C0021770.c)
 */

LONG __fastcall sub_1C00143CC(__int64 a1)
{
  struct _KMUTANT *v2; // rsi
  int v3; // edx
  int v4; // r8d
  int v5; // edi
  LONG result; // eax
  __int64 v7; // [rsp+20h] [rbp-48h]

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v2 = (struct _KMUTANT *)(a1 + 904);
    sub_1C0020BA0((PVOID)(a1 + 904));
    sub_1C0005360(*(_QWORD *)(a1 + 1368), v3, v4, 0x3Au, v7);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v5 = *(_DWORD *)(a1 + 856);
    if ( ((v5 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x3Bu, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v5, 2);
      if ( v5 == 1 )
        sub_1C0021770(a1);
    }
    return KeReleaseMutex(v2, 0);
  }
  return result;
}
