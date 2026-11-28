/*
 * XREFs of sub_1C00297D0 @ 0x1C00297D0
 * Callers:
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 *     sub_1C0029264 @ 0x1C0029264 (sub_1C0029264.c)
 * Callees:
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0021770 @ 0x1C0021770 (sub_1C0021770.c)
 */

LONG __fastcall sub_1C00297D0(__int64 a1)
{
  struct _KMUTANT *v1; // rdi
  int v3; // eax
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  sub_1C0020BA0((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v3 = *(_DWORD *)(a1 + 856);
  *(_DWORD *)(a1 + 856) = 4;
  v6 = 4;
  v5 = v3;
  sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x41u, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v5, v6);
  sub_1C0021770(a1);
  return KeReleaseMutex(v1, 0);
}
