/*
 * XREFs of sub_1802F1FD0 @ 0x1802F1FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F1FD0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, HWND hWnd)
{
  unsigned int v9; // esi

  if ( a3 == 273 && (_DWORD)a4 == 50331904 )
  {
    v9 = 0;
    if ( *(_QWORD *)(a1 + 80) )
    {
      LOBYTE(v9) = GetWindowTextLengthW(hWnd) == 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 80LL))(*(_QWORD *)(a1 + 80), v9);
    }
  }
  return sub_180408070(a1, a2, a3, a4, hWnd);
}
