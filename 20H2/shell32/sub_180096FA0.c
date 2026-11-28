/*
 * XREFs of sub_180096FA0 @ 0x180096FA0
 * Callers:
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 * Callees:
 *     sub_18009703C @ 0x18009703C (sub_18009703C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180096FA0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)sub_18009703C(*(_QWORD *)(a1 + 8), a2, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*(LPVOID *)a1);
  return 1LL;
}
