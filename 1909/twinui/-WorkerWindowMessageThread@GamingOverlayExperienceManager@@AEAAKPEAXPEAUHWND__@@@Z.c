/*
 * XREFs of ?WorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAKPEAXPEAUHWND__@@@Z @ 0x1802560E0
 * Callers:
 *     ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x180255690 (-StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::WorkerWindowMessageThread(
        GamingOverlayExperienceManager *this,
        void *a2,
        HWND a3)
{
  char v4; // bl
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v7; // eax
  const char *v8; // r9
  const char *v9; // r9
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HANDLE pHandles; // [rsp+78h] [rbp+10h] BYREF

  pHandles = a2;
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
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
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
      (void *)0x4D8,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v8);
  if ( !DestroyWindow(a3) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x4D9,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v9);
  return 0LL;
}
