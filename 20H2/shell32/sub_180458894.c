/*
 * XREFs of sub_180458894 @ 0x180458894
 * Callers:
 *     sub_1804578F8 @ 0x1804578F8 (sub_1804578F8.c)
 *     sub_180457C70 @ 0x180457C70 (sub_180457C70.c)
 *     sub_1804A8A80 @ 0x1804A8A80 (sub_1804A8A80.c)
 *     sub_1804A8B24 @ 0x1804A8B24 (sub_1804A8B24.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804576B0 @ 0x1804576B0 (sub_1804576B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180458894(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (int)sub_1804576B0((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v4) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v3);
  v1 = v3;
  sub_18001D3AC(&v4);
  return v1;
}
