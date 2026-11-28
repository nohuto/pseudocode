/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18001FF40
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18001CF40 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18001D450 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x1801E7A60 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x1801E7FE0 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1801F231C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18020A674 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  HWND v5; // rdi
  unsigned __int8 Ptr; // bp
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 *v13; // rbx
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rdx
  int ApplicationController; // eax
  PVOID v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  PVOID v21; // rcx
  int v22; // [rsp+20h] [rbp-58h]
  _QWORD v23[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HWND v25; // [rsp+80h] [rbp+8h] BYREF
  HWND v26; // [rsp+90h] [rbp+18h] BYREF
  __int64 ModernAppWindow; // [rsp+98h] [rbp+20h] BYREF

  v3 = this + 64;
  ModernAppWindow = a3;
  v5 = (HWND)a3;
  AcquireSRWLockShared(this + 64);
  Ptr = (unsigned __int8)this[63].Ptr;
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
  if ( !Ptr || !v5 )
    return 0LL;
  v9 = a2 - 18;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 && v10 != 4 )
      return 0LL;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this[66],
      v23,
      &ModernAppWindow);
    v13 = (unsigned __int64 *)v23[0];
    v14 = (PVOID)v23[0] == this[66].Ptr;
    if ( (PVOID)v23[0] == this[66].Ptr )
    {
      if ( (unsigned int)IsShellFrameWindow(v5, v11, v12) )
      {
        ModernAppWindow = GetModernAppWindow(v5);
        if ( ModernAppWindow )
          v13 = *(unsigned __int64 **)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                        &this[66],
                                        v23,
                                        &ModernAppWindow);
      }
      v14 = v13 == this[66].Ptr;
    }
    if ( v14 )
    {
      if ( !*((_BYTE *)this[42].Ptr + 296)
        || (v15 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 0, 0LL),
            v15 >= 0) )
      {
LABEL_21:
        v26 = 0LL;
        LOBYTE(v25) = 0;
        ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                  (CInputDialExperienceManager *)&this[8],
                                  v5,
                                  (bool *)&v25,
                                  &v26);
        if ( ApplicationController < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x744,
            (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)ApplicationController,
            v22);
        v18 = this[42].Ptr;
        if ( (_BYTE)v25 )
          v5 = v26;
        ModernAppWindow = (__int64)v5;
        v19 = InputDialMenuStateModel::ProcessEvent(v18, 9LL, &ModernAppWindow);
        if ( v19 < 0 )
        {
          v20 = 1870LL;
LABEL_31:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v20,
            (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v19,
            v22);
          return 0LL;
        }
        return 0LL;
      }
      v16 = 1852LL;
    }
    else
    {
      v15 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 1, v13[5]);
      if ( v15 >= 0 )
        goto LABEL_21;
      v16 = 1848LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v15,
      v22);
    goto LABEL_21;
  }
  SetLastError(0);
  if ( (unsigned int)IsWindowInDestroy(v5) || GetLastError() == 1400 )
  {
    v21 = this[42].Ptr;
    v25 = v5;
    v19 = InputDialMenuStateModel::ProcessEvent(v21, 18LL, &v25);
    if ( v19 < 0 )
    {
      v20 = 1882LL;
      goto LABEL_31;
    }
  }
  return 0LL;
}
