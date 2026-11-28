/*
 * XREFs of sub_1C0021630 @ 0x1C0021630
 * Callers:
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 */

LONG __fastcall sub_1C0021630(__int64 a1)
{
  int v2; // edi
  ULONG v3; // edi
  int v4; // edx
  __int64 v6; // [rsp+30h] [rbp-18h]

  sub_1C0020BA0((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v2 = *(_DWORD *)(a1 + 856);
  sub_1C0005870(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x3Eu, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v2);
  *(_BYTE *)(a1 + 860) = 1;
  if ( v2 == 3 )
  {
    *(_DWORD *)(a1 + 856) = 1;
    LODWORD(v6) = 3;
    sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x3Fu, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v6, 1);
    v3 = *(_DWORD *)(a1 + 864);
    LOBYTE(v4) = 4;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v4, 7, 53, (__int64)&unk_1C0015288);
    KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)-1LL, v3, 0x1F4u, (PKDPC)(a1 + 792));
  }
  return KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
}
