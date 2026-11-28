/*
 * XREFs of ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1802093BC
 * Callers:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x180209698 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180209CFC (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsNTUserPresent@@YA_NXZ @ 0x1801A5108 (-IsNTUserPresent@@YA_NXZ.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x180208EC0 (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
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
  v10 = SendMessageTimeoutW((HWND)a1, a2, a3, a4, 0x32u, a6, &dwResult);
  if ( !v10 )
  {
    LastError = GetLastError();
    if ( LastError != 1400 )
    {
      if ( LastError == 1460 && !IsNTUserPresent() )
      {
        LODWORD(uTimeout) = a2;
        wil::details::in1diag3::Log_GetLastErrorMsg(
          retaddr,
          (void *)0x6D,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possibly still in queue.",
          a1,
          uTimeout,
          a3,
          a4);
        return 1;
      }
      return SendNotifyMessageW((HWND)a1, a2, a3, a4);
    }
  }
  return v10;
}
