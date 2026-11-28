/*
 * XREFs of sub_1803DFCB0 @ 0x1803DFCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DD200 @ 0x1803DD200 (sub_1803DD200.c)
 *     sub_1803E4A18 @ 0x1803E4A18 (sub_1803E4A18.c)
 *     sub_1803E64F0 @ 0x1803E64F0 (sub_1803E64F0.c)
 */

__int64 __fastcall sub_1803DFCB0(__int64 a1, int a2, __int64 a3)
{
  int v3; // edi
  void *v6; // rcx
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  v6 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x40) != 0 )
    sub_1803E64F0(*((_QWORD *)off_1806D3008 + 2), 12LL, a3, a1, a2, a3, *(unsigned __int8 *)(a1 + 109));
  if ( v3 != 1 )
    sub_1803E4A18(a1);
  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170((__int64)v6, &stru_1806229C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    sub_1803DD200(a1, a2);
  }
  return 0LL;
}
