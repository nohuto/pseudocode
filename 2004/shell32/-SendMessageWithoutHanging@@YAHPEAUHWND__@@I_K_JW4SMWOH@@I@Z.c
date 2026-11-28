/*
 * XREFs of ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x18027F578
 * Callers:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18027F900 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180280370 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsNTUserPresent@@YA_NXZ @ 0x180211324 (-IsNTUserPresent@@YA_NXZ.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x18027E844 (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall SendMessageWithoutHanging(char *a1, UINT a2, WPARAM a3, LPARAM a4, int a5, UINT a6)
{
  unsigned int v10; // ebx
  DWORD LastError; // eax
  __int64 uTimeout; // [rsp+28h] [rbp-50h]
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a5 == 1 )
    return SendNotifyMessageW((HWND)a1, a2, a3, a4);
  v10 = 0;
  if ( !SendMessageTimeoutW((HWND)a1, a2, a3, a4, 0x32u, a6, &dwResult) )
  {
    LastError = GetLastError();
    if ( LastError == 1400 )
      return v10;
    if ( LastError == 1460 && !IsNTUserPresent() )
    {
      LODWORD(uTimeout) = a2;
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possibly still in queue.",
        a1,
        uTimeout,
        a3,
        a4);
      return 1;
    }
    return SendNotifyMessageW((HWND)a1, a2, a3, a4);
  }
  return 1;
}
