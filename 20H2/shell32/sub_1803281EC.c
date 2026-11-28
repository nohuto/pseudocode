/*
 * XREFs of sub_1803281EC @ 0x1803281EC
 * Callers:
 *     sub_180328100 @ 0x180328100 (sub_180328100.c)
 *     sub_18032825C @ 0x18032825C (sub_18032825C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803281EC(__int64 a1, _FILETIME *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-68h] BYREF
  _FILETIME v4; // [rsp+38h] [rbp-50h]

  if ( (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 96LL))(a1, v3, 1LL) )
    GetSystemTimeAsFileTime(a2);
  else
    *a2 = v4;
}
