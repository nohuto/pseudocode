/*
 * XREFs of sub_1800EABC0 @ 0x1800EABC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800EAC74 @ 0x1800EAC74 (sub_1800EAC74.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800EABC0(LPVOID lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  LPVOID v7; // rax
  void *v8; // rsi
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpMem, &stru_1806218A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v5 = sub_18004C280();
  if ( v5 >= 0 )
  {
    v7 = sub_180040F50(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      sub_1800EACFC(v7, lpMem);
      sub_180111ECC(v8);
    }
    if ( !v5 )
      CoUninitialize();
  }
  if ( lpMem )
    sub_1800EAC74(lpMem);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621340, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
