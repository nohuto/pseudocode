/*
 * XREFs of sub_1804CFAB8 @ 0x1804CFAB8
 * Callers:
 *     sub_1804D0420 @ 0x1804D0420 (sub_1804D0420.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CFAB8(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a1 + 8LL))(a1, &unk_180602FA8, &v5);
  if ( (*(_BYTE *)(a1 + 104) & 4) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    *(_DWORD *)(a1 + 104) &= ~4u;
    v2 = **(HWND **)(a1 + 88);
    if ( v2 )
    {
      if ( IsWindow(v2) )
        DestroyWindow(**(HWND **)(a1 + 88));
      **(_QWORD **)(a1 + 88) = 0LL;
    }
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
  }
  sub_1800E2310(&v5);
  return 0LL;
}
