/*
 * XREFs of sub_1800AB410 @ 0x1800AB410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC22C @ 0x1800AC22C (sub_1800AC22C.c)
 *     sub_1800AC8F0 @ 0x1800AC8F0 (sub_1800AC8F0.c)
 *     sub_1800AD3E8 @ 0x1800AD3E8 (sub_1800AD3E8.c)
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 */

int __fastcall sub_1800AB410(__int64 a1, int a2, int a3)
{
  int v6; // eax

  sub_1800AD470();
  v6 = *(_DWORD *)(a1 + 120) ^ (*(_DWORD *)(a1 + 120) ^ (a2 << 12)) & 0x1000;
  *(_DWORD *)(a1 + 120) = v6;
  if ( !a2 )
    return KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
  *(_DWORD *)(a1 + 120) = v6 & 0xFFFFDFBF;
  sub_1800AC22C(a1);
  sub_1800AD43C(*(_QWORD *)(a1 + 40), 0LL);
  SendMessageW(*(HWND *)(a1 + 16), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  IUnknown_QueryServiceExec(
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL),
    &SID_SMenuPopup,
    &qword_1805FAFA8,
    3LL,
    (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) >> 21) & 1,
    0LL,
    0LL);
  if ( a3 )
    sub_1800AC8F0(a1, 0LL);
  return sub_1800AD3E8(a1 + 128);
}
