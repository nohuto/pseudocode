/*
 * XREFs of sub_18033F240 @ 0x18033F240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033D39C @ 0x18033D39C (sub_18033D39C.c)
 *     sub_18033D3E4 @ 0x18033D3E4 (sub_18033D3E4.c)
 */

__int64 __fastcall sub_18033F240(HLOCAL *lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpMem, &stru_180622D70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = sub_18004C280();
  if ( v5 >= 0 )
  {
    sub_18033D3E4((WPARAM)lpMem[2], (__int64)lpMem);
    if ( !v5 )
      CoUninitialize();
  }
  if ( lpMem )
    sub_18033D39C(lpMem);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622180, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
