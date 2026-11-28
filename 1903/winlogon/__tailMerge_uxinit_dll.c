/*
 * XREFs of __tailMerge_uxinit_dll @ 0x140036212
 * Callers:
 *     __imp_load_ThemesOnReconnect @ 0x140036206 (__imp_load_ThemesOnReconnect.c)
 *     __imp_load_ThemesOnDisconnect @ 0x140036291 (__imp_load_ThemesOnDisconnect.c)
 *     __imp_load_ThemesOnLogoff @ 0x1400362A3 (__imp_load_ThemesOnLogoff.c)
 *     __imp_load_ThemesOnLogon @ 0x1400362B5 (__imp_load_ThemesOnLogon.c)
 *     __imp_load_ThemesOnCreateSession @ 0x1400362C7 (__imp_load_ThemesOnCreateSession.c)
 *     __imp_load_ThemesOnEarlyCreateSession @ 0x1400362D9 (__imp_load_ThemesOnEarlyCreateSession.c)
 *     __imp_load_ThemesOnTerminateSession @ 0x1400362EB (__imp_load_ThemesOnTerminateSession.c)
 *     __imp_load_ThemeWatchForStart @ 0x1400362FD (__imp_load_ThemeWatchForStart.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002F0F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uxinit_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UXINIT_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
