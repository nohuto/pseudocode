/*
 * XREFs of sub_18027A380 @ 0x18027A380
 * Callers:
 *     sub_18027A9CC @ 0x18027A9CC (sub_18027A9CC.c)
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180279F50 @ 0x180279F50 (sub_180279F50.c)
 */

__int64 __fastcall sub_18027A380(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 *v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 **))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805FEB68,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (unsigned int)sub_180279F50(v3) - 2 <= 1;
    (*(void (__fastcall **)(__int64 *))(*v3 + 16))(v3);
  }
  return v1;
}
