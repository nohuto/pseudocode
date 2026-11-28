/*
 * XREFs of sub_1803369F0 @ 0x1803369F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180333128 @ 0x180333128 (sub_180333128.c)
 */

__int64 __fastcall sub_1803369F0(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180622000, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  IUnknown_Set((IUnknown **)(a1 + 368), a2);
  IUnknown_Set((IUnknown **)(a1 + 376), a2);
  *(_DWORD *)(a1 + 96) = 0;
  if ( *(_QWORD *)(a1 + 352) )
    sub_180333128(a1, a2);
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(v5, &stru_180621FF0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
