/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18004A9F0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x18024BE00 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18024C364 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180251C78 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rdi
  HWND v5; // rsi
  int Ptr_low; // r14d
  __int64 v8; // rbx
  PVOID Ptr; // rcx
  int v10; // eax
  __int64 v12; // rbx
  unsigned __int64 *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  int ApplicationController; // eax
  PVOID v17; // rcx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-58h]
  _QWORD v20[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HWND v22; // [rsp+80h] [rbp+8h] BYREF
  HWND v23; // [rsp+90h] [rbp+18h] BYREF
  __int64 ModernAppWindow; // [rsp+98h] [rbp+20h] BYREF

  v3 = this + 65;
  ModernAppWindow = a3;
  v5 = (HWND)a3;
  AcquireSRWLockShared(this + 65);
  Ptr_low = LOBYTE(this[64].Ptr);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x725u,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    a2,
    Ptr_low);
  if ( v5 )
  {
    v8 = a2 - 18;
    if ( !v8 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy(v5) && GetLastError() != 1400 )
        return 0LL;
      Ptr = this[43].Ptr;
      v22 = v5;
      v10 = InputDialMenuStateModel::ProcessEvent(Ptr, 18LL, &v22);
      if ( v10 >= 0 )
        return 0LL;
      v18 = 1894LL;
LABEL_32:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10,
        v19);
      return 0LL;
    }
    v12 = v8 - 1;
    if ( !v12 || v12 == 4 )
    {
      if ( (_BYTE)Ptr_low )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
          &this[67],
          v20,
          &ModernAppWindow);
        v13 = (unsigned __int64 *)v20[0];
        if ( (PVOID)v20[0] != this[67].Ptr )
          goto LABEL_22;
        if ( (unsigned int)IsShellFrameWindow(v5) )
        {
          ModernAppWindow = GetModernAppWindow(v5);
          if ( ModernAppWindow )
            v13 = *(unsigned __int64 **)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                          &this[67],
                                          v20,
                                          &ModernAppWindow);
        }
        if ( v13 == this[67].Ptr )
        {
          if ( !*((_BYTE *)this[43].Ptr + 296)
            || (v14 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                        (CInputDialExperienceManager *)&this[-6],
                        0,
                        0LL),
                v14 >= 0) )
          {
LABEL_25:
            v23 = 0LL;
            LOBYTE(v22) = 0;
            ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                      (CInputDialExperienceManager *)&this[8],
                                      v5,
                                      (bool *)&v22,
                                      &v23);
            if ( ApplicationController < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x74F,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                (const char *)(unsigned int)ApplicationController,
                v19);
            v17 = this[43].Ptr;
            if ( (_BYTE)v22 )
              v5 = v23;
            ModernAppWindow = (__int64)v5;
            v10 = InputDialMenuStateModel::ProcessEvent(v17, 9LL, &ModernAppWindow);
            if ( v10 < 0 )
            {
              v18 = 1881LL;
              goto LABEL_32;
            }
            return 0LL;
          }
          v15 = 1863LL;
        }
        else
        {
LABEL_22:
          v14 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                  (CInputDialExperienceManager *)&this[-6],
                  1,
                  v13[5]);
          if ( v14 >= 0 )
            goto LABEL_25;
          v15 = 1859LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v15,
          (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v14,
          v19);
        goto LABEL_25;
      }
    }
  }
  return 0LL;
}
