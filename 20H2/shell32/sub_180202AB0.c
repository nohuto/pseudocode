/*
 * XREFs of sub_180202AB0 @ 0x180202AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180203CD0 @ 0x180203CD0 (sub_180203CD0.c)
 *     sub_180203F10 @ 0x180203F10 (sub_180203F10.c)
 */

__int64 __fastcall sub_180202AB0(__int64 a1, unsigned int a2, IUnknown *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 156) = 1;
  if ( (a2 & 1) != 0 && a3 )
  {
    sub_180203F10(a1, a3);
  }
  else
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a3);
    if ( *(_QWORD *)(a1 + 64) )
    {
      sub_180203CD0(a1, (a2 >> 1) & 1);
      if ( (qword_1806DA480 & 4) != 0 )
        sub_1800C9170(v5, &stru_180622410, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return 0LL;
}
