/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18001CF40 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18001D450 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003DD50 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003E2F0 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001EEBC (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001F95C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x18001FA50 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x18001FCA0 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x1800215F0 (-IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021600 (-IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021680 (-IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x18005421C (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_18005421C.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180128070 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 a2,
        HWND a3)
{
  RTL_SRWLOCK *v6; // rsi
  const char *v7; // r9
  _QWORD *v8; // r13
  char *v9; // r15
  __int64 v10; // r12
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _QWORD **v16; // rdx
  __int64 v17; // r8
  _QWORD ***v18; // r15
  _QWORD *v19; // rdi
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  _QWORD **v24; // rdx
  __int64 v25; // r8
  __int64 result; // rax
  RudeWindowWin32Functions *v27; // rcx
  __int64 (__fastcall *v28)(RudeWindowWin32Functions *__hidden, HWND); // rax
  int IsWindowVisible; // eax
  RudeWindowWin32Functions *v30; // rcx
  bool (*v31)(RudeWindowWin32Functions *__hidden, HWND); // rax
  char v32; // al
  RudeWindowWin32Functions *v33; // rcx
  bool (*v34)(RudeWindowWin32Functions *__hidden, HWND); // rax
  char v35; // al
  _QWORD *v36; // r8
  _QWORD *v37; // rbx
  _QWORD *v38; // rbx
  _QWORD *v39; // r8
  _QWORD *v40; // [rsp+38h] [rbp-50h] BYREF
  _QWORD *v41; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HWND v43; // [rsp+90h] [rbp+8h] BYREF
  _QWORD **v44; // [rsp+98h] [rbp+10h] BYREF
  RTL_SRWLOCK *v45; // [rsp+A0h] [rbp+18h]
  char v46; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 82);
    AcquireSRWLockExclusive(v6);
    v45 = v6;
    if ( a2 > 0x8004 )
      goto LABEL_28;
    if ( (_DWORD)a2 == 2 )
    {
      v43 = a3;
      v8 = (_QWORD *)((char *)this - 96);
      v9 = (char *)this + 528;
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        v9,
        &v40,
        &v43);
      v10 = 0LL;
      v11 = v40;
      v12 = v40;
      v13 = v41;
      while ( v12 != v41 )
      {
        ++v10;
        v12 = (_QWORD *)*v12;
      }
      v14 = *(_QWORD **)v9;
      v15 = **(_QWORD ***)v9;
      if ( v40 == v15 && v41 == v14 )
      {
        *v14 = v14;
        *(_QWORD *)(*(_QWORD *)v9 + 8LL) = *(_QWORD *)v9;
        *((_QWORD *)v9 + 1) = 0LL;
        v16 = *(_QWORD ***)v9;
        if ( v15 != *(_QWORD **)v9 )
        {
          do
          {
            v37 = (_QWORD *)*v15;
            operator delete(v15);
            v15 = v37;
            v16 = *(_QWORD ***)v9;
          }
          while ( v37 != *(_QWORD **)v9 );
        }
        if ( (unsigned __int64)((__int64)(*((_QWORD *)v9 + 4) - *((_QWORD *)v9 + 2)) >> 3) < 0x10 )
        {
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
            v9 + 16,
            16LL);
          v16 = *(_QWORD ***)v9;
        }
        v44 = v16;
        v17 = *((_QWORD *)v9 + 2);
        *((_QWORD *)v9 + 3) = v17;
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
          (_DWORD)v9 + 16,
          (unsigned int)&v46,
          v17,
          16,
          (__int64)&v44);
        *((_QWORD *)v9 + 5) = 7LL;
        *((_QWORD *)v9 + 6) = 8LL;
      }
      else
      {
        while ( v11 != v13 )
        {
          v36 = v11;
          v11 = (_QWORD *)*v11;
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
            v9,
            &v44,
            v36);
        }
      }
      if ( v10 )
        goto LABEL_49;
      v18 = (_QWORD ***)(v8 + 86);
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
        v8 + 86,
        &v40,
        &v43);
      v19 = v40;
      v20 = v40;
      v21 = v41;
      while ( v20 != v41 )
      {
        ++v10;
        v20 = (_QWORD *)*v20;
      }
      v22 = *v18;
      v23 = **v18;
      if ( v40 == v23 && v41 == v22 )
      {
        *v22 = v22;
        (*v18)[1] = *v18;
        v8[87] = 0LL;
        v24 = *v18;
        if ( v23 != *v18 )
        {
          do
          {
            v38 = (_QWORD *)*v23;
            operator delete(v23);
            v23 = v38;
            v24 = *v18;
          }
          while ( v38 != *v18 );
        }
        if ( (unsigned __int64)((__int64)(v8[90] - v8[88]) >> 3) < 0x10 )
        {
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
            v8 + 88,
            16LL);
          v24 = *v18;
        }
        v43 = (HWND)v24;
        v25 = v8[88];
        v8[89] = v25;
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
          (_DWORD)v8 + 704,
          (unsigned int)&v44,
          v25,
          16,
          (__int64)&v43);
        v8[91] = 7LL;
        v8[92] = 8LL;
      }
      else
      {
        while ( v19 != v21 )
        {
          v39 = v19;
          v19 = (_QWORD *)*v19;
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
            v8 + 86,
            &v43,
            v39);
        }
      }
      if ( v10 )
LABEL_49:
        CGlobalRudeWindowManager::RecalculateRudeWindowState(v8, 2LL, a3);
      goto LABEL_28;
    }
    if ( (unsigned int)a2 > 0x35 )
    {
      if ( (_DWORD)a2 == 54 )
      {
        CGlobalRudeWindowManager::HandleFullscreenExit((CGlobalRudeWindowManager *)((char *)this - 96), a3);
        goto LABEL_28;
      }
      if ( (_DWORD)a2 != 32772 )
      {
LABEL_28:
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        return 0LL;
      }
    }
    else
    {
      if ( (_DWORD)a2 == 53 )
      {
        CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)((char *)this - 96), a3);
        goto LABEL_28;
      }
      if ( (_DWORD)a2 == 1 )
      {
        v27 = (RudeWindowWin32Functions *)*((_QWORD *)this + 84);
        v28 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v27 + 80LL);
        if ( v28 == RudeWindowWin32Functions::IsWindowVisible )
          IsWindowVisible = RudeWindowWin32Functions::IsWindowVisible(v27, a3);
        else
          IsWindowVisible = v28(v27, a3);
        if ( IsWindowVisible )
        {
          v30 = (RudeWindowWin32Functions *)*((_QWORD *)this + 84);
          v31 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v30 + 72LL);
          v32 = v31 == RudeWindowWin32Functions::IsWindowCloaked
              ? RudeWindowWin32Functions::IsWindowCloaked(v30, a3)
              : ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND))v31)(v30, a3);
          if ( !v32 )
          {
            v33 = (RudeWindowWin32Functions *)*((_QWORD *)this + 84);
            v34 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v33 + 64LL);
            v35 = v34 == RudeWindowWin32Functions::IsAppWindow
                ? RudeWindowWin32Functions::IsAppWindow(v33, a3)
                : ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND))v34)(v33, a3);
            if ( v35 )
              CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 1LL, a3);
          }
        }
        goto LABEL_28;
      }
      if ( (_DWORD)a2 != 4 )
      {
        if ( (_DWORD)a2 == 16 )
          CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 3LL, a3);
        goto LABEL_28;
      }
    }
    CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 4LL, a3);
    goto LABEL_28;
  }
  catch ( ... )
  {
    LODWORD(v43) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x158,
                     (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                     v7);
    return (unsigned int)v43;
  }
  return result;
}
