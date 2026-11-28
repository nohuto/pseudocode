/*
 * XREFs of sub_1803EDD8C @ 0x1803EDD8C
 * Callers:
 *     sub_1803EC764 @ 0x1803EC764 (sub_1803EC764.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803EDF18 @ 0x1803EDF18 (sub_1803EDF18.c)
 *     sub_1805586FC @ 0x1805586FC (sub_1805586FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803EDD8C(__int64 a1, char *a2)
{
  unsigned __int16 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  void *v8; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)sub_1803EDF18(a1, &pv) < 0 )
    v5 = sub_180019B04(hInstance, 16781LL, v4, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v8, a2);
  else
    v5 = sub_1805586FC(hInstance, 16778LL, a2, pv);
  v6 = v5;
  if ( v5 < 0 )
    *(_QWORD *)a2 = 0LL;
  CoTaskMemFree(pv);
  return v6;
}
