/*
 * XREFs of ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18003CA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsOverpanning(RudeWindowWin32Functions *this, HWND window)
{
  return GetPropW(window, (LPCWSTR)0xA91D) != 0LL;
}
