/*
 * XREFs of sub_1803341F4 @ 0x1803341F4
 * Callers:
 *     sub_180334994 @ 0x180334994 (sub_180334994.c)
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180330AC4 @ 0x180330AC4 (sub_180330AC4.c)
 *     sub_180333128 @ 0x180333128 (sub_180333128.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 *     sub_180406A58 @ 0x180406A58 (sub_180406A58.c)
 */

__int64 __fastcall sub_1803341F4(char *a1, HWND a2)
{
  int v4; // ebx
  LRESULT v5; // rax
  _QWORD *v6; // rsi
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  a1[704] |= 2u;
  *((_QWORD *)a1 + 15) = a2;
  *((_QWORD *)a1 + 43) = a2;
  GetClientRect(a2, &Rect);
  v4 = sub_180330AC4((HWND *)a1, a2, &Rect.left);
  if ( v4 >= 0 )
  {
    sub_180406A58(a1, *((_QWORD *)a1 + 44));
    SetWindowTheme(*((HWND *)a1 + 44), *((LPCWSTR *)a1 + 22), *((LPCWSTR *)a1 + 23));
    v5 = sub_1800195C4((__int64)a1);
    SendMessageW(*((HWND *)a1 + 44), 0x30u, v5, 0LL);
    SendMessageW(*((HWND *)a1 + 44), 0x43Cu, 0LL, (LPARAM)(a1 + 392));
    v6 = a1 + 400;
    v4 = (***((__int64 (__fastcall ****)(_QWORD, void *, char *))a1 + 49))(
           *((_QWORD *)a1 + 49),
           &unk_1806351E0,
           a1 + 400);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 144LL))(*v6, 0LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 160LL))(*v6);
      SendMessageW(*((HWND *)a1 + 44), 0x446u, 0LL, (LPARAM)(a1 + 408));
      v4 = sub_180333128((__int64)a1, *((IUnknown **)a1 + 46));
      SendMessageW(*((HWND *)a1 + 44), 0x445u, 0LL, 2883602LL);
      SendMessageW(*((HWND *)a1 + 44), 0x441u, 0LL, 0LL);
      sub_180335CFC(a1);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 168LL))(*v6);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 152LL))(*v6, 0LL);
    }
  }
  a1[704] &= ~2u;
  return (__int64)v4 >> 31;
}
