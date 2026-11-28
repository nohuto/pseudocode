/*
 * XREFs of sub_1804F023C @ 0x1804F023C
 * Callers:
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804F023C(__int64 a1, char *a2)
{
  int v3; // ebx
  char v4; // al
  _BYTE v6[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805FEB68,
         &v7);
  if ( v3 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 80LL))(v7, v6) < 0 || (v4 = 1, (v6[0] & 1) == 0) )
      v4 = 0;
    *a2 = v4;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v3;
}
