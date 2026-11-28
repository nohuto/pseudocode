/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18022E96C
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x1801DB4F0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18001E440 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001E4B4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18009F62C (-GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AD158 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800B7E84 (--1AutoResetEvent@Common@@QEAA@XZ.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x1800B8E10 (--B-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18022EDA0 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(CallerIdentity *this, _QWORD *a2, unsigned __int16 **a3)
{
  const char *v5; // r9
  wil::details *v7; // rcx
  int LastError; // eax
  unsigned __int16 **v9; // r8
  const char *v10; // r9
  int ProcessAppId; // ebx
  int WeakWindowAppId; // eax
  int v13[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF
  HANDLE ProcessHandle; // [rsp+50h] [rbp+18h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0LL;
  if ( !GetWindowThreadProcessId((HWND)this, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6B,
             (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
             v5);
  *(_QWORD *)v13 = OpenProcess(0x1000u, 0, dwProcessId);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    &ProcessHandle,
    v13);
  if ( wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator bool(&ProcessHandle) )
  {
    v17 = 0LL;
    if ( (unsigned int)GetProcessUIContextInformation(ProcessHandle, &v17) )
    {
      if ( (_DWORD)v17 == 2
        && (WeakWindowAppId = CallerIdentity::GetWeakWindowAppId(this, a2, v9),
            ProcessAppId = WeakWindowAppId,
            WeakWindowAppId < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          120LL,
          (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
          (const char *)(unsigned int)WeakWindowAppId);
      }
      else if ( *a2 || (ProcessAppId = CallerIdentity::GetProcessAppId(ProcessHandle, a2, v9), ProcessAppId >= 0) )
      {
        ProcessAppId = 0;
      }
      goto LABEL_14;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x71,
                  (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
                  v10);
  }
  else
  {
    LastError = wil::details::GetLastErrorFailHr(v7);
  }
  ProcessAppId = LastError;
LABEL_14:
  Common::AutoResetEvent::~AutoResetEvent(&ProcessHandle);
  return (unsigned int)ProcessAppId;
}
