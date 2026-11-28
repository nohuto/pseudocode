/*
 * XREFs of sub_1802FB1A0 @ 0x1802FB1A0
 * Callers:
 *     sub_1802F9510 @ 0x1802F9510 (sub_1802F9510.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FB1A0(__int64 a1)
{
  IID *v2; // rcx
  int v3; // ebx
  __int64 v4; // rax
  LPVOID v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = (IID *)(a1 + 80);
  v3 = -2147467263;
  v4 = -*(_QWORD *)&v2->Data1;
  if ( !*(_QWORD *)&v2->Data1 )
    v4 = -*(_QWORD *)v2->Data4;
  if ( v4 )
  {
    v3 = sub_180059254(v2, 0LL, 0x401u, 1, 2, (IID *)&stru_1806336B8, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
             v6,
             *(_QWORD *)(a1 + 40),
             *(_QWORD *)(a1 + 96));
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
