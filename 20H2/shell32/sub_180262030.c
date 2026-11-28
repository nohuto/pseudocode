/*
 * XREFs of sub_180262030 @ 0x180262030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802638AC @ 0x1802638AC (sub_1802638AC.c)
 *     sub_180517B24 @ 0x180517B24 (sub_180517B24.c)
 */

__int64 __fastcall sub_180262030(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 2;
  v5 = sub_1802638AC(a1, &pv);
  if ( v5 >= 0 )
  {
    *a4 = (unsigned int)sub_180517B24((LPCWSTR)pv) == 0 ? 2 : 0;
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
