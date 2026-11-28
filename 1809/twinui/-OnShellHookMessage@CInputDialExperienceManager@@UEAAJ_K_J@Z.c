/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x180043F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18005BFC0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x18025C220 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18025C6C4 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180262114 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // r14
  HWND v5; // rdi
  unsigned __int8 Ptr; // r15
  __int64 v9; // rbx
  __int64 v10; // rbx
  unsigned __int64 *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int ApplicationController; // eax
  PVOID v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  PVOID v18; // rcx
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  HWND v21; // [rsp+90h] [rbp+40h] BYREF
  HWND v22; // [rsp+A0h] [rbp+50h] BYREF
  __int64 ModernAppWindow; // [rsp+A8h] [rbp+58h] BYREF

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
  if ( !Ptr || !v5 )
    return 0LL;
  v9 = a2 - 18;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 && v10 != 4 )
      return 0LL;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this[65],
      v19,
      &ModernAppWindow);
    v11 = (unsigned __int64 *)v19[0];
    if ( (PVOID)v19[0] != this[65].Ptr )
      goto LABEL_17;
    if ( (unsigned int)IsShellFrameWindow(v5) )
    {
      ModernAppWindow = GetModernAppWindow(v5);
      if ( ModernAppWindow )
        v11 = *(unsigned __int64 **)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                      &this[65],
                                      v19,
                                      &ModernAppWindow);
    }
    if ( v11 == this[65].Ptr )
    {
      if ( !*((_BYTE *)this[41].Ptr + 328)
        || (v12 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 0, 0LL),
            v12 >= 0) )
      {
LABEL_20:
        v22 = 0LL;
        LOBYTE(v21) = 0;
        ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                  (CInputDialExperienceManager *)&this[8],
                                  v5,
                                  (bool *)&v21,
                                  &v22);
        if ( ApplicationController < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x744,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)ApplicationController);
        v15 = this[41].Ptr;
        if ( (_BYTE)v21 )
          v5 = v22;
        ModernAppWindow = (__int64)v5;
        v16 = InputDialMenuStateModel::ProcessEvent(v15, 9LL, &ModernAppWindow);
        if ( v16 < 0 )
        {
          v17 = 1870LL;
LABEL_30:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v17,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v16);
          return 0LL;
        }
        return 0LL;
      }
      v13 = 1852LL;
    }
    else
    {
LABEL_17:
      v12 = CInputDialExperienceManager::HandleSuppressMenuEvent((CInputDialExperienceManager *)&this[-6], 1, v11[5]);
      if ( v12 >= 0 )
        goto LABEL_20;
      v13 = 1848LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_20;
  }
  SetLastError(0);
  if ( (unsigned int)IsWindowInDestroy(v5) || GetLastError() == 1400 )
  {
    v18 = this[41].Ptr;
    v21 = v5;
    v16 = InputDialMenuStateModel::ProcessEvent(v18, 18LL, &v21);
    if ( v16 < 0 )
    {
      v17 = 1882LL;
      goto LABEL_30;
    }
  }
  return 0LL;
}
