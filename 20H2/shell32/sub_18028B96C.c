/*
 * XREFs of sub_18028B96C @ 0x18028B96C
 * Callers:
 *     sub_180287850 @ 0x180287850 (sub_180287850.c)
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_180289B98 @ 0x180289B98 (sub_180289B98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18028B96C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &unk_18062E868,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, 1LL, v4) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
