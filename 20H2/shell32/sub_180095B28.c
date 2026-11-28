/*
 * XREFs of sub_180095B28 @ 0x180095B28
 * Callers:
 *     sub_180095AFC @ 0x180095AFC (sub_180095AFC.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_180567254 @ 0x180567254 (sub_180567254.c)
 *     sub_1805687E0 @ 0x1805687E0 (sub_1805687E0.c)
 */

LPVOID __fastcall sub_180095B28(LPVOID lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( (unsigned int)sub_180095B98(lpMem, 0LL) )
  {
    KillTimer(*((HWND *)lpMem + 3), *((_QWORD *)lpMem + 4));
    sub_1805687E0(lpMem);
  }
  v2 = (void *)*((_QWORD *)lpMem + 5);
  if ( v2 )
    UnregisterPowerSettingNotification(v2);
  v3 = (void *)*((_QWORD *)lpMem + 6);
  if ( v3 )
    UnregisterPowerSettingNotification(v3);
  v4 = (void *)*((_QWORD *)lpMem + 2);
  *((_QWORD *)lpMem + 2) = 0LL;
  if ( v4 )
    sub_180567254(v4);
  sub_1800687A0(lpMem);
  return lpMem;
}
