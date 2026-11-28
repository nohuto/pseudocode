/*
 * XREFs of sub_1800AD43C @ 0x1800AD43C
 * Callers:
 *     sub_1800AB410 @ 0x1800AB410 (sub_1800AB410.c)
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 *     sub_18053BA4C @ 0x18053BA4C (sub_18053BA4C.c)
 *     sub_18053BCF0 @ 0x18053BCF0 (sub_18053BCF0.c)
 *     sub_18053C018 @ 0x18053C018 (sub_18053C018.c)
 *     sub_18053C808 @ 0x18053C808 (sub_18053C808.c)
 *     sub_18054710C @ 0x18054710C (sub_18054710C.c)
 *     sub_1805475A0 @ 0x1805475A0 (sub_1805475A0.c)
 *     sub_180547938 @ 0x180547938 (sub_180547938.c)
 *     sub_1805488B0 @ 0x1805488B0 (sub_1805488B0.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 *     sub_1805499B0 @ 0x1805499B0 (sub_1805499B0.c)
 *     sub_180549B78 @ 0x180549B78 (sub_180549B78.c)
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 *     sub_1805519A0 @ 0x1805519A0 (sub_1805519A0.c)
 *     sub_180553880 @ 0x180553880 (sub_180553880.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AD43C(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  HWND v6; // rbx
  int v7; // eax

  v4 = *(_QWORD *)(a1 + 232);
  if ( a2 == v4 )
    return 0LL;
  if ( v4 )
    SendMessageW(*(HWND *)(v4 + 16), 0x45Eu, 0xFFFFFFFFFFFFFFFFuLL, 32LL);
  *(_QWORD *)(a1 + 232) = a2;
  if ( a2 )
  {
    v6 = *(HWND *)(a2 + 16);
    v7 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( v7 >= 0 )
      NotifyWinEvent(0x8005u, v6, -4, (v7 + 1) | (8 * *(_DWORD *)(*(_QWORD *)(a1 + 232) + 48LL)) & 0x80000000);
  }
  return 1LL;
}
