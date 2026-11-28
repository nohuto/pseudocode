/*
 * XREFs of ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800CE2C4
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800CE130 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     _lambda_0d3e031b88eea1524c97144626e0133e_::operator() @ 0x1800CE200 (_lambda_0d3e031b88eea1524c97144626e0133e_--operator().c)
 *     SHEnableServiceObject @ 0x1800CE2B0 (SHEnableServiceObject.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x18035F7D8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x18035FA80 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall _TrayLoadInProc(__int128 *a1, int a2)
{
  unsigned int v4; // ebx
  HWND WindowW; // rax
  HWND v6; // rdi
  __int128 v7; // xmm0
  HANDLE v8; // rbx
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-48h] BYREF
  __int128 pvData; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]

  v4 = -2147023834;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v6 = WindowW;
  if ( WindowW )
  {
    v7 = *a1;
    v13 = a2;
    pvData = v7;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    v8 = SHAllocShared(&pvData, 0x14u, dwProcessId);
    if ( v8 )
    {
      CurrentProcessId = GetCurrentProcessId();
      if ( PostMessageW(v6, 0x4EEu, CurrentProcessId, (LPARAM)v8) )
      {
        return 0;
      }
      else
      {
        SHFreeShared(v8, dwProcessId);
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
