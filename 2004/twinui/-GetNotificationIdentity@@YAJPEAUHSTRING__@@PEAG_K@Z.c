/*
 * XREFs of ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1803A59B0
 * Callers:
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1803A64C4 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803A8208 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800550F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetNotificationIdentity(HSTRING string, unsigned __int16 *a2, __int64 a3)
{
  BYTE *StringRawBuffer; // rdi
  UINT32 StringLen; // eax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pbHash; // [rsp+40h] [rbp+18h] BYREF

  pbHash = a3;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
  StringLen = WindowsGetStringLen(string);
  v7 = HashData(StringRawBuffer, 2 * StringLen + 2, (BYTE *)&pbHash, 4u);
  if ( v7 < 0 )
  {
    v8 = 785LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = StringCchPrintfW(a2, 0x40uLL, (size_t *)L"%I32x", (unsigned int)pbHash);
  if ( v7 < 0 )
  {
    v8 = 789LL;
    goto LABEL_3;
  }
  return 0LL;
}
