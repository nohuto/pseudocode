/*
 * XREFs of sub_18054A4C0 @ 0x18054A4C0
 * Callers:
 *     sub_1805525C0 @ 0x1805525C0 (sub_1805525C0.c)
 *     sub_180553870 @ 0x180553870 (sub_180553870.c)
 * Callees:
 *     sub_1800AC628 @ 0x1800AC628 (sub_1800AC628.c)
 */

int __fastcall sub_18054A4C0(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx

  result = sub_1800AC628((__int64 *)a1);
  v3 = *(HWND *)(a1 + 16);
  if ( v3 )
  {
    KillTimer(v3, 0x8001uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8002uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8003uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8004uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8005uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8006uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8009uLL);
    result = DestroyWindow(*(HWND *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
