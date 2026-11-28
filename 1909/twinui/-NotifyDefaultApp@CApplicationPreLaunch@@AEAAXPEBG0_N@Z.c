/*
 * XREFs of ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800C2270
 * Callers:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18003D6C4 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ @ 0x1800C2348 (-NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ.c)
 * Callees:
 *     PfRpcSendCommand @ 0x18003A360 (PfRpcSendCommand.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

void __fastcall CApplicationPreLaunch::NotifyDefaultApp(
        CApplicationPreLaunch *this,
        char *a2,
        char *a3,
        unsigned __int8 a4)
{
  int v5; // esi
  int v7; // [rsp+20h] [rbp-238h] BYREF
  _DWORD v8[2]; // [rsp+28h] [rbp-230h] BYREF
  __int128 v9; // [rsp+30h] [rbp-228h]
  char v10[260]; // [rsp+40h] [rbp-218h] BYREF
  unsigned __int16 v11[128]; // [rsp+144h] [rbp-114h] BYREF
  unsigned int v12; // [rsp+244h] [rbp-14h]

  v5 = a4;
  memset_0(v10, 0, 0x208uLL);
  v7 = 544;
  v8[0] = 1;
  v8[1] = 109051909;
  v9 = 0LL;
  StringCchCopyW(v10, 130LL, a2);
  StringCchCopyW((char *)v11, 128LL, a3);
  v12 = v5 | v12 & 0xFFFFFFFE;
  PfRpcSendCommand((__int64)v8, (__int64)&v7);
}
