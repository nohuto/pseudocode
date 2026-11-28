/*
 * XREFs of sub_1800DF3CC @ 0x1800DF3CC
 * Callers:
 *     sub_1800DF358 @ 0x1800DF358 (sub_1800DF358.c)
 *     sub_1800E0968 @ 0x1800E0968 (sub_1800E0968.c)
 * Callees:
 *     sub_1800DF480 @ 0x1800DF480 (sub_1800DF480.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DF3CC(__int64 a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = CoCreateInstance(&stru_180602000, 0LL, 0x40004u, &stru_1805F2DE8, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *(unsigned int *)(a1 + 20));
    if ( v2 >= 0 )
    {
      LOBYTE(v3) = 1;
      v2 = sub_1800DF480(v3, a1 + 120);
      *(_BYTE *)(a1 + 164) = v2 >= 0;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
