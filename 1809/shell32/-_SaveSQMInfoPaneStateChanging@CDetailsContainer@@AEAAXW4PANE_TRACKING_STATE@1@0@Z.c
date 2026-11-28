/*
 * XREFs of ?_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z @ 0x180003EF4
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180003BF0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CDetailsContainer::_SaveSQMInfoPaneStateChanging(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  _DWORD v6[8]; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 != a3 )
  {
    memset_0(v6, 0, sizeof(v6));
    v6[2] = a2;
    v6[0] = 16;
    v6[4] = 16;
    v6[6] = a3;
    v6[1] = 1;
    v6[5] = 1;
    return WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v6, 0);
  }
  return result;
}
