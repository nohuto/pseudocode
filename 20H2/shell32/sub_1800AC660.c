/*
 * XREFs of sub_1800AC660 @ 0x1800AC660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 *     sub_1800AC78C @ 0x1800AC78C (sub_1800AC78C.c)
 */

__int64 __fastcall sub_1800AC660(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 192) = a3 & a2 | *(_DWORD *)(a1 + 192) & ~a2;
  if ( (a2 & 0x100) != 0 && *(_QWORD *)(a1 + 88) )
  {
    sub_1800AC78C(a1 - 112);
    sub_1800AC6D0(a1 - 112);
    UpdateWindow(*(HWND *)(*(_QWORD *)(a1 + 88) + 16LL));
  }
  return 0LL;
}
