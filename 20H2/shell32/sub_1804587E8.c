/*
 * XREFs of sub_1804587E8 @ 0x1804587E8
 * Callers:
 *     sub_180457E50 @ 0x180457E50 (sub_180457E50.c)
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 *     sub_1804A8C50 @ 0x1804A8C50 (sub_1804A8C50.c)
 *     sub_1804A8ED8 @ 0x1804A8ED8 (sub_1804A8ED8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804576B0 @ 0x1804576B0 (sub_1804576B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804587E8(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  v3 = sub_1804576B0((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 805;
  }
  else
  {
    v5 = 804;
  }
  sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\netfldr_ui.cpp", v3);
LABEL_7:
  sub_18001D3AC(&v7);
  return v4;
}
