/*
 * XREFs of sub_1803DFD80 @ 0x1803DFD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DD200 @ 0x1803DD200 (sub_1803DD200.c)
 *     sub_1803E64F0 @ 0x1803E64F0 (sub_1803E64F0.c)
 */

__int64 __fastcall sub_1803DFD80(__int64 a1, int a2, __int64 a3, int a4)
{
  void *v6; // rcx
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  v6 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1803E64F0(*((_QWORD *)off_1806D3008 + 2), 13LL, a3, a1, a2, a3, a4);
  *(_BYTE *)(a1 + 109) = 1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)v6, &stru_180621190, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  sub_1803DD200(a1, a2);
  return 0LL;
}
