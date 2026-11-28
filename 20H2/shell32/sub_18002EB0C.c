/*
 * XREFs of sub_18002EB0C @ 0x18002EB0C
 * Callers:
 *     sub_18002E5C0 @ 0x18002E5C0 (sub_18002E5C0.c)
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 *     sub_1804FBF50 @ 0x1804FBF50 (sub_1804FBF50.c)
 *     sub_1804FF7A0 @ 0x1804FF7A0 (sub_1804FF7A0.c)
 * Callees:
 *     sub_18002EBC4 @ 0x18002EBC4 (sub_18002EBC4.c)
 *     sub_18002EDE4 @ 0x18002EDE4 (sub_18002EDE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180260014 @ 0x180260014 (sub_180260014.c)
 */

__int64 __fastcall sub_18002EB0C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)sub_18002EDE4(a1, &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 1891631104LL, &v4) >= 0
      && (v4 & 0x60000000) == 0x60000000
      && (v4 & 0x400000) == 0
      && (v4 & 0x10800000) != 0
      && !(unsigned int)sub_18002EBC4(v3)
      || (unsigned int)sub_180260014(v3) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
