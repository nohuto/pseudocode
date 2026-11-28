/*
 * XREFs of ??$swprintf_s@$0CAA@@@YAHAEAY0CAA@GPEBGZZ @ 0x18017EAA4
 * Callers:
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18018292C (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRAc.c)
 * Callees:
 *     <none>
 */

int swprintf_s<512>(wchar_t (*_Dest)[512], const wchar_t *_Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, _Format);
  return vswprintf_s((wchar_t *const)_Dest, 0x200uLL, _Format, va);
}
