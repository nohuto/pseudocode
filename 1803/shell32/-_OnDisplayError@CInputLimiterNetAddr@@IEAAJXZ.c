/*
 * XREFs of ?_OnDisplayError@CInputLimiterNetAddr@@IEAAJXZ @ 0x1801FF1FC
 * Callers:
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FF3A0 (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGHPEAH@Z @ 0x1801FF1CC (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGHPEAH@Z.c)
 */

__int64 __fastcall CInputLimiterNetAddr::_OnDisplayError(CInputLimiterNetAddr *this)
{
  int v2; // ebx
  HWND v3; // rcx
  LPARAM lParam[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v6[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = HRLoadString((HINSTANCE)this, 0x7EF0u, v6);
  if ( v2 >= 0 )
  {
    memset_0(lParam, 0, sizeof(lParam));
    v3 = (HWND)*((_QWORD *)this + 1);
    lParam[2] = (LPARAM)v6;
    LODWORD(lParam[0]) = 32;
    if ( !(unsigned int)SendMessageW(v3, 0x1503u, 0LL, (LPARAM)lParam) )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
