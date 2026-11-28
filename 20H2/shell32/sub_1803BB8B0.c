/*
 * XREFs of sub_1803BB8B0 @ 0x1803BB8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BB8B0(__int64 a1, __int64 a2)
{
  _WORD v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)sub_180049148(*(ITEMIDLIST **)(a1 + 32), 0x8000u, v4, 0x104u, 0LL) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _WORD *))(*(_QWORD *)a2 + 64LL))(a2, v4);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, 2048LL);
  }
  return 0LL;
}
