/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180032330
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18002EA78 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002F86C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800327D0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x180034FF0 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x180035490 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180049E70 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x180099BEC (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_180099BEC.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
  char *v9; // r14
  __int64 v10; // r12
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _QWORD **v16; // rdx
  __int64 v17; // r8
  _QWORD ***v18; // r14
  _QWORD *v19; // rdi
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  _QWORD **v24; // rdx
  __int64 v25; // r8
  __int64 result; // rax
  _QWORD *v27; // r8
  _QWORD *v28; // rbx
  _QWORD *v29; // rbx
  _QWORD *v30; // r8
  _QWORD *v31; // [rsp+38h] [rbp-50h] BYREF
  _QWORD *v32; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HWND v34; // [rsp+90h] [rbp+8h] BYREF
  _QWORD **v35; // [rsp+98h] [rbp+10h] BYREF
  RTL_SRWLOCK *v36; // [rsp+A0h] [rbp+18h]
  char v37; // [rsp+A8h] [rbp+20h] BYREF

  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 82);
  AcquireSRWLockExclusive(v6);
  try
  {
    v36 = v6;
    if ( a2 > 0x8004 )
      goto LABEL_28;
    if ( (_DWORD)a2 == 16 )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 3LL, a3);
      goto LABEL_28;
    }
    if ( (unsigned int)a2 > 0x35 )
    {
      if ( (_DWORD)a2 == 54 )
      {
        v34 = a3;
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 84) + 104LL))(
                *((_QWORD *)this + 84),
                a3)
          && std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
               (__int64)this + 528,
               (__int64)&v34) )
        {
          CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 7LL, a3);
        }
        goto LABEL_28;
      }
      if ( (_DWORD)a2 != 32772 )
        goto LABEL_28;
    }
    else
    {
      switch ( (_DWORD)a2 )
      {
        case 0x35:
          CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)((char *)this - 96), a3);
          goto LABEL_28;
        case 1:
          if ( (*(unsigned int (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 84) + 80LL))(
                 *((_QWORD *)this + 84),
                 a3)
            && !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 84) + 72LL))(
                  *((_QWORD *)this + 84),
                  a3)
            && (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 84) + 64LL))(
                 *((_QWORD *)this + 84),
                 a3) )
          {
            CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 1LL, a3);
          }
          goto LABEL_28;
        case 2:
          v34 = a3;
          v8 = (_QWORD *)((char *)this - 96);
          v9 = (char *)this + 528;
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
            v9,
            &v31,
            &v34);
          v10 = 0LL;
          v11 = v31;
          v12 = v31;
          v13 = v32;
          while ( v12 != v32 )
          {
            ++v10;
            v12 = (_QWORD *)*v12;
          }
          v14 = *(_QWORD **)v9;
          v15 = **(_QWORD ***)v9;
          if ( v31 == v15 && v32 == v14 )
          {
            *v14 = v14;
            *(_QWORD *)(*(_QWORD *)v9 + 8LL) = *(_QWORD *)v9;
            *((_QWORD *)v9 + 1) = 0LL;
            v16 = *(_QWORD ***)v9;
            if ( v15 != *(_QWORD **)v9 )
            {
              do
              {
                v28 = (_QWORD *)*v15;
                operator delete(v15);
                v15 = v28;
                v16 = *(_QWORD ***)v9;
              }
              while ( v28 != *(_QWORD **)v9 );
            }
            if ( (unsigned __int64)((__int64)(*((_QWORD *)v9 + 4) - *((_QWORD *)v9 + 2)) >> 3) < 0x10 )
            {
              std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
                v9 + 16,
                16LL);
              v16 = *(_QWORD ***)v9;
            }
            v35 = v16;
            v17 = *((_QWORD *)v9 + 2);
            *((_QWORD *)v9 + 3) = v17;
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
              (_DWORD)v9 + 16,
              (unsigned int)&v37,
              v17,
              16,
              (__int64)&v35);
            *((_QWORD *)v9 + 5) = 7LL;
            *((_QWORD *)v9 + 6) = 8LL;
          }
          else
          {
            while ( v11 != v13 )
            {
              v27 = v11;
              v11 = (_QWORD *)*v11;
              std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
                v9,
                &v35,
                v27);
            }
          }
          if ( v10 )
            goto LABEL_26;
          v18 = (_QWORD ***)(v8 + 86);
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
            v8 + 86,
            &v31,
            &v34);
          v19 = v31;
          v20 = v31;
          v21 = v32;
          while ( v20 != v32 )
          {
            ++v10;
            v20 = (_QWORD *)*v20;
          }
          v22 = *v18;
          v23 = **v18;
          if ( v31 == v23 && v32 == v22 )
          {
            *v22 = v22;
            (*v18)[1] = *v18;
            v8[87] = 0LL;
            v24 = *v18;
            if ( v23 != *v18 )
            {
              do
              {
                v29 = (_QWORD *)*v23;
                operator delete(v23);
                v23 = v29;
                v24 = *v18;
              }
              while ( v29 != *v18 );
            }
            if ( (unsigned __int64)((__int64)(v8[90] - v8[88]) >> 3) < 0x10 )
            {
              std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
                v8 + 88,
                16LL);
              v24 = *v18;
            }
            v34 = (HWND)v24;
            v25 = v8[88];
            v8[89] = v25;
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
              (_DWORD)v8 + 704,
              (unsigned int)&v35,
              v25,
              16,
              (__int64)&v34);
            v8[91] = 7LL;
            v8[92] = 8LL;
          }
          else
          {
            while ( v19 != v21 )
            {
              v30 = v19;
              v19 = (_QWORD *)*v19;
              std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
                v8 + 86,
                &v34,
                v30);
            }
          }
          if ( v10 )
LABEL_26:
            CGlobalRudeWindowManager::RecalculateRudeWindowState(v8, 2LL, a3);
          goto LABEL_28;
      }
      if ( (_DWORD)a2 != 4 )
      {
LABEL_28:
        if ( v6 )
          ReleaseSRWLockExclusive(v6);
        return 0LL;
      }
    }
    CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 4LL, a3);
    goto LABEL_28;
  }
  catch ( ... )
  {
    LODWORD(v34) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x159,
                     (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                     v7);
    return (unsigned int)v34;
  }
  return result;
}
