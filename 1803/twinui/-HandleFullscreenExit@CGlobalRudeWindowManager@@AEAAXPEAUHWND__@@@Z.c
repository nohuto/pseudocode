/*
 * XREFs of ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001EEBC
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18001FE4C (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800215D0 (-IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenExit(CGlobalRudeWindowManager *this, HWND a2)
{
  RudeWindowWin32Functions *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsOverpanning; // al
  HWND v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v4 = (RudeWindowWin32Functions *)*((_QWORD *)this + 96);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 104LL);
  if ( (char *)v5 == (char *)RudeWindowWin32Functions::IsOverpanning )
    IsOverpanning = RudeWindowWin32Functions::IsOverpanning(v4, a2);
  else
    IsOverpanning = v5();
  if ( !IsOverpanning )
  {
    if ( std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
           (char *)this + 624,
           &v7) )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState(this, 7LL, a2);
    }
  }
}
