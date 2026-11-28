/*
 * XREFs of sub_18021A984 @ 0x18021A984
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 *     sub_1801FA068 @ 0x1801FA068 (sub_1801FA068.c)
 *     sub_18021A9E4 @ 0x18021A9E4 (sub_18021A9E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021A984(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, 3LL, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
