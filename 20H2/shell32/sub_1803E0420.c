/*
 * XREFs of sub_1803E0420 @ 0x1803E0420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DD200 @ 0x1803DD200 (sub_1803DD200.c)
 */

__int64 __fastcall sub_1803E0420(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(a1, &stru_180621920, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v5);
    sub_1803DD200(a1, 0);
  }
  return 0LL;
}
