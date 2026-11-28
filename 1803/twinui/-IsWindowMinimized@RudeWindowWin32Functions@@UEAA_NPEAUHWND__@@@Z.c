/*
 * XREFs of ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052BD0
 * Callers:
 *     _lambda_4259c8943da67a4f419634f58a1493ba_::operator() @ 0x180052590 (_lambda_4259c8943da67a4f419634f58a1493ba_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowMinimized(RudeWindowWin32Functions *this, HWND a2)
{
  return IsIconic(a2);
}
