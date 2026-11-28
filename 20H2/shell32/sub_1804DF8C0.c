/*
 * XREFs of sub_1804DF8C0 @ 0x1804DF8C0
 * Callers:
 *     sub_1804DDE1C @ 0x1804DDE1C (sub_1804DDE1C.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1804DF8C0(__int64 a1, int a2)
{
  int v2; // eax
  char v3; // bl
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = dword_1806DBD9C;
  v3 = 0;
  if ( !dword_1806DBD9C )
  {
    if ( sub_180068D9C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MonitorStarvationMax", &v7) < 0 || (v2 = v7) == 0 )
      v2 = 4;
    dword_1806DBD9C = v2;
  }
  if ( *(_DWORD *)(a1 + 1488) >= a2 + v2 - 1 && *(_QWORD *)(a1 + 1480) )
    return 1;
  return v3;
}
