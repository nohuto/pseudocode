/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001F95C
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021560 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x1800216C0 (-IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x180054004 (-count@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800540D0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenEnter(CGlobalRudeWindowManager *this, HWND a2)
{
  RudeWindowWin32Functions *v4; // rcx
  __int64 (*v5)(void); // rax
  int IsWindow; // eax
  RudeWindowWin32Functions *v7; // rcx
  bool (*v8)(RudeWindowWin32Functions *__hidden, HWND); // rax
  char IsValidDesktopFullscreenWindow; // al
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  HWND v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v4 = (RudeWindowWin32Functions *)*((_QWORD *)this + 96);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 48LL);
  if ( (char *)v5 == (char *)RudeWindowWin32Functions::IsWindow )
    IsWindow = RudeWindowWin32Functions::IsWindow(v4, a2);
  else
    IsWindow = v5();
  if ( IsWindow )
  {
    v7 = (RudeWindowWin32Functions *)*((_QWORD *)this + 96);
    v8 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v7 + 24LL);
    if ( v8 == RudeWindowWin32Functions::IsValidDesktopFullscreenWindow )
      IsValidDesktopFullscreenWindow = RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(v7, a2);
    else
      IsValidDesktopFullscreenWindow = ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND))v8)(v7, a2);
    if ( IsValidDesktopFullscreenWindow )
    {
      if ( !std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
              (char *)this + 624,
              &v11) )
      {
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
          (char *)this + 624,
          v10,
          &v11);
        CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)this, 6, (__int64)a2);
      }
    }
  }
}
