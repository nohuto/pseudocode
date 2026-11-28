/*
 * XREFs of sub_180330120 @ 0x180330120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803304F0 @ 0x1803304F0 (sub_1803304F0.c)
 *     sub_180330E68 @ 0x180330E68 (sub_180330E68.c)
 */

__int64 __fastcall sub_180330120(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, LPVOID *),
        _WORD *a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rcx
  unsigned int v9; // ebx
  char v10; // al
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF

  v7 = *(_QWORD *)(a1 + 8);
  v9 = 1;
  v10 = *(_BYTE *)(v7 + 704);
  if ( (v10 & 2) == 0 )
  {
    *(_BYTE *)(v7 + 704) = v10 | 2;
    v9 = 0;
    if ( *a3
      || (GetWindowLongW(*(HWND *)(*(_QWORD *)(a1 + 8) + 352LL), -16) & 0x800) != 0
      || (**a2)(a2, &unk_18060F640, &lpMem) < 0 )
    {
      *a3 = 13;
    }
    else
    {
      v9 = 1;
      if ( a5 )
        sub_180330E68(*(_QWORD *)(a1 + 8), (char *)lpMem + 16, 1LL);
      sub_1803304F0(lpMem);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 704LL) &= ~2u;
  }
  return v9;
}
