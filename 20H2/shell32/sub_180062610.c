/*
 * XREFs of sub_180062610 @ 0x180062610
 * Callers:
 *     sub_180065098 @ 0x180065098 (sub_180065098.c)
 *     sub_18006510C @ 0x18006510C (sub_18006510C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180062610(__int64 a1, _QWORD *a2)
{
  char v4; // di
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0LL;
  sub_18001D3AC(&v7);
  if ( (int)sub_1800626CC(a1, &stru_1805F55A0, &v7, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0 )
  {
    v5 = v8[0] - *a2;
    if ( v8[0] == *a2 )
      v5 = v8[1] - a2[1];
    if ( !v5 )
      v4 = 1;
  }
  sub_18001D3AC(&v7);
  return v4;
}
