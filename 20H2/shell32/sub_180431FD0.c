/*
 * XREFs of sub_180431FD0 @ 0x180431FD0
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180431FD0(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  sub_18005FA84(*(IUnknown **)(a1 + 8), (__int64)L"ViewScroll", 1u, 1u);
  *(_DWORD *)(a1 + 856) &= ~0x400u;
  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 904);
  if ( v2 )
  {
    v4 = 0LL;
    if ( (**v2)(v2, &unk_1805F5A60, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 136LL))(v4, 0LL);
    sub_1800E2310(&v4);
  }
  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 920);
  if ( v3 )
  {
    v4 = 0LL;
    if ( (**v3)(v3, &unk_1806041A8, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 80LL))(v4, 0LL);
    sub_1800E2310(&v4);
  }
  if ( (*(_DWORD *)(a1 + 856) & 0x800) != 0 )
    InvalidateRect(*(HWND *)(a1 + 840), 0LL, 0);
}
