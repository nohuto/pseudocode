/*
 * XREFs of ?_Stop@CProgressDialog@@AEAAJXZ @ 0x1803D68E8
 * Callers:
 *     ?Stop@CProgressDialog@@UEAAJXZ @ 0x1803D2B10 (-Stop@CProgressDialog@@UEAAJXZ.c)
 *     ?StopProgressDialog@CProgressDialog@@UEAAJXZ @ 0x1803D2B20 (-StopProgressDialog@CProgressDialog@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CProgressDialog::_Stop(CProgressDialog *this)
{
  HWND v2; // rcx

  SafeRelease<IShellView>((__int64 *)this + 34);
  SafeRelease<IShellView>((__int64 *)this + 35);
  SafeRelease<IShellView>((__int64 *)this + 36);
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 30) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  *((_QWORD *)this + 13) = 0LL;
  return 0LL;
}
