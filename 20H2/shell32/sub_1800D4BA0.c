/*
 * XREFs of sub_1800D4BA0 @ 0x1800D4BA0
 * Callers:
 *     sub_1800D4A80 @ 0x1800D4A80 (sub_1800D4A80.c)
 *     sub_18038B1E0 @ 0x18038B1E0 (sub_18038B1E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D4BA0(__int64 a1)
{
  _DWORD *v1; // rdi
  DWORD v4; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 56) = 0LL;
  v1 = (_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)a1 = off_1805A2260;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 8) = off_1805A2200;
  v4 = 4;
  *(_QWORD *)(a1 + 16) = off_1805A21B0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TravelLog",
         L"MaxSize",
         24,
         0LL,
         (void *)(a1 + 28),
         &v4) )
  {
    *v1 = 0x100000;
  }
  return a1;
}
