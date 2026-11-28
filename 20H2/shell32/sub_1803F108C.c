/*
 * XREFs of sub_1803F108C @ 0x1803F108C
 * Callers:
 *     sub_180127008 @ 0x180127008 (sub_180127008.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1803F1BC8 @ 0x1803F1BC8 (sub_1803F1BC8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F108C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // edi
  LPVOID pv[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806038C8, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  pv[0] = 0LL;
  sub_180058D2C(pv, 0LL);
  v4 = sub_1800AA85C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\System",
         L"DefaultAssociationsConfiguration",
         2u,
         pv);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024894 )
      v4 = 0;
  }
  else
  {
    v4 = sub_1803F1BC8(v3, pv[0]);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(v3, &stru_180603978, (unsigned int)v4);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v4;
}
