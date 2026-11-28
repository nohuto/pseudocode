/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18003A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18003AA00 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x1802778A0 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x180277D54 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEA4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  HWND v5; // rdi
  unsigned __int8 Ptr; // r14
  PVOID v8; // rcx
  int v9; // eax
  unsigned __int64 *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int ApplicationController; // eax
  PVOID v15; // rcx
  __int64 v16; // rdx
  _QWORD v17[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HWND v19; // [rsp+80h] [rbp+8h] BYREF
  HWND v20; // [rsp+90h] [rbp+18h] BYREF
  __int64 ModernAppWindow; // [rsp+98h] [rbp+20h] BYREF

  v3 = this + 63;
  ModernAppWindow = a3;
  v5 = (HWND)a3;
  AcquireSRWLockShared(this + 63);
  Ptr = (unsigned __int8)this[62].Ptr;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x71Cu,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    a2,
    Ptr);
  if ( v5 )
  {
    if ( a2 == 18 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy(v5) && GetLastError() != 1400 )
        return 0LL;
      v8 = this[41].Ptr;
      v19 = v5;
      v9 = InputDialMenuStateModel::ProcessEvent(v8, 18LL, &v19);
      if ( v9 >= 0 )
        return 0LL;
      v16 = 1885LL;
LABEL_32:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return 0LL;
    }
    if ( (a2 == 19 || a2 == 23) && Ptr )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        &this[65],
        v17,
        &ModernAppWindow);
      v11 = (unsigned __int64 *)v17[0];
      if ( (PVOID)v17[0] != this[65].Ptr )
        goto LABEL_22;
      if ( (unsigned int)IsShellFrameWindow(v5) )
      {
        ModernAppWindow = GetModernAppWindow(v5);
        if ( ModernAppWindow )
          v11 = *(unsigned __int64 **)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                        &this[65],
                                        v17,
                                        &ModernAppWindow);
      }
      if ( v11 == this[65].Ptr )
      {
        if ( !*((_BYTE *)this[41].Ptr + 296)
          || (v12 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                      (CInputDialExperienceManager *)&this[-6],
                      0,
                      0LL),
              v12 >= 0) )
        {
LABEL_25:
          v20 = 0LL;
          LOBYTE(v19) = 0;
          ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                    (CInputDialExperienceManager *)&this[8],
                                    v5,
                                    (bool *)&v19,
                                    &v20);
          if ( ApplicationController < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x746,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              (const char *)(unsigned int)ApplicationController);
          v15 = this[41].Ptr;
          if ( (_BYTE)v19 )
            v5 = v20;
          ModernAppWindow = (__int64)v5;
          v9 = InputDialMenuStateModel::ProcessEvent(v15, 9LL, &ModernAppWindow);
          if ( v9 < 0 )
          {
            v16 = 1872LL;
            goto LABEL_32;
          }
          return 0LL;
        }
        v13 = 1854LL;
      }
      else
      {
LABEL_22:
        v12 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 1, v11[5]);
        if ( v12 >= 0 )
          goto LABEL_25;
        v13 = 1850LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_25;
    }
  }
  return 0LL;
}
