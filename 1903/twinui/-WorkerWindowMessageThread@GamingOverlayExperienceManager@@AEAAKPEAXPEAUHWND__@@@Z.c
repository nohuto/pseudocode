/*
 * XREFs of ?WorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAKPEAXPEAUHWND__@@@Z @ 0x180257300
 * Callers:
 *     ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x1802568B0 (-StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::WorkerWindowMessageThread(
        GamingOverlayExperienceManager *this,
        void *hTerminate,
        HWND hwndWorkerWindow)
{
  char v4; // bl
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v7; // eax
  const char *v8; // r9
  const char *v9; // r9
  tagMSG msg; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  HANDLE pHandles; // [rsp+78h] [rbp+10h] BYREF

  pHandles = hTerminate;
  v4 = 1;
  do
  {
    v5 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( !v5 )
    {
      v4 = 0;
      continue;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      while ( PeekMessageW(&msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
      }
      continue;
    }
    v7 = v6 - 191;
    if ( v7 )
    {
      if ( v7 != 66 )
        break;
    }
  }
  while ( v4 );
  if ( !CloseHandle(pHandles) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x4D5u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v8);
  if ( !DestroyWindow(hwndWorkerWindow) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x4D6u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v9);
  return 0LL;
}
