/*
 * XREFs of sub_180260014 @ 0x180260014
 * Callers:
 *     sub_18002EB0C @ 0x18002EB0C (sub_18002EB0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7B48 @ 0x1801E7B48 (sub_1801E7B48.c)
 */

_BOOL8 __fastcall sub_180260014(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805FEB68,
         &v3) >= 0 )
  {
    if ( (int)sub_1801E7B48(v3, &v4) >= 0 )
      v1 = v4 != 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
