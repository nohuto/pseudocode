/*
 * XREFs of sub_18006510C @ 0x18006510C
 * Callers:
 *     sub_180065180 @ 0x180065180 (sub_180065180.c)
 * Callees:
 *     sub_180062610 @ 0x180062610 (sub_180062610.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18006510C(__int64 a1, __int64 a2)
{
  char v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( sub_180062610(a2, &stru_180601ED0) )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, 0x100000LL, v5) != 0;
  return v3;
}
