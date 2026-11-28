/*
 * XREFs of sub_180554694 @ 0x180554694
 * Callers:
 *     sub_180554980 @ 0x180554980 (sub_180554980.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180554438 @ 0x180554438 (sub_180554438.c)
 *     sub_18055461C @ 0x18055461C (sub_18055461C.c)
 */

BOOL __fastcall sub_180554694(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HWND a5, HWND hWnd)
{
  if ( qword_1806DC098 != a2 )
  {
    sub_18055461C(a1, qword_1806DC098);
    sub_180554438((_DWORD **)&qword_1806DC088);
    sub_1800DE7B0(&qword_1806DC090);
    qword_1806DC098 = a2;
  }
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a4 + 80LL))(a4, (a3 + 136) & -(__int64)(a3 != 0), 1LL);
  qword_1806DC078 = hWnd;
  qword_1806DC080 = a5;
  SendMessageW(hWnd, 0x1403u, 1uLL, 0LL);
  qword_1806DC090 = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  qword_1806DC088 = a3;
  ++*(_DWORD *)(a3 + 56);
  if ( !qword_1806DC070 )
    qword_1806DC070 = SetWindowsHookExW(-1, sub_1805547C0, hInstance, 0);
  dword_1806DC0A0 &= ~1u;
  return GetCursorPos((LPPOINT)&qword_1806DC0B0);
}
