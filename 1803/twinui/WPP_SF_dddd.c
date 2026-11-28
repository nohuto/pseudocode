/*
 * XREFs of WPP_SF_dddd @ 0x180198FE8
 * Callers:
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C98 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x18019A7A4 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dddd(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4, ...)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF
  __int64 v6; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va1; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, va, 4LL, va1, 4LL, va2, 4LL, 0LL);
}
