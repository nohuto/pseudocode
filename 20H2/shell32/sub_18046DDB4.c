/*
 * XREFs of sub_18046DDB4 @ 0x18046DDB4
 * Callers:
 *     sub_18046FBC8 @ 0x18046FBC8 (sub_18046FBC8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_18046B214 @ 0x18046B214 (sub_18046B214.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046DDB4(__int64 a1, int a2)
{
  __int64 v2; // rbp
  int v4; // ecx
  bool v5; // dl
  __int64 v6; // rbx
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+2Ch] [rbp-2Ch] BYREF

  v2 = a2;
  sub_18028D3C8(&v9, (__int64 *)(a1 + 8 * (a2 + 2LL * a2 + 67)));
  v4 = *(_DWORD *)(56 * v2 + a1 + 608);
  *(_DWORD *)(a1 + 400) = v4;
  v10 = 1;
  v11 = 1;
  if ( v4 )
  {
    v6 = v9;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v10);
    if ( v7 < 0 )
      goto LABEL_8;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, 2LL, &v11);
    if ( v7 < 0 )
      goto LABEL_8;
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 1);
    v5 = 1;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 0);
    v5 = 0;
  }
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 312), v5);
  v7 = sub_18046B214(a1, v2, 1LL, v10);
  if ( v7 >= 0 )
    v7 = sub_18046B214(a1, v2, 2LL, v11);
LABEL_8:
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}
