/*
 * XREFs of ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003980
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x180039030 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180002AB0 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003CB0 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?clear@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXXZ @ 0x180004E5C (-clear@-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@QEAAXXZ.c)
 *     ??1recursive_mutex@std@@QEAA@XZ @ 0x180004EDC (--1recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004F90 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180004FC4 (-_Tidy@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$uni.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180005024 (-_Tidy@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagn.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180005048 (-_Tidy@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnos.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@2@@Z @ 0x18008A110 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::~LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void *v1; // rdx
  _QWORD *v2; // rax
  void *v3; // rbp
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  _TP_WORK *v6; // rbx

  _Mtx_destroy_in_situ((_Mtx_t)&unk_180386540);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803864F0);
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy(&qword_1803864D8);
  if ( qword_1803864B8 )
    wil::details::CloseHandle(qword_1803864B8, v1);
  if ( qword_180386490 )
    Pdcv2ActivationClientUnregister(qword_180386490);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (char *)qword_180386370 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180386370);
  if ( (char *)qword_180386360 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180386360);
  if ( (char *)ThreadHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ThreadHandle);
  v2 = qword_180386330;
  v3 = qword_180386330;
  v4 = (__int64 *)*((_QWORD *)qword_180386330 + 1);
  v5 = v4;
  if ( !*((_BYTE *)v4 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Erase(
        &qword_180386330,
        v5[2]);
      v5 = (__int64 *)*v5;
      std::wstring::_Tidy_deallocate(v4 + 10);
      std::wstring::_Tidy_deallocate(v4 + 6);
      std::_Deallocate<16,0>(v4, 112LL);
      v4 = v5;
    }
    while ( !*((_BYTE *)v5 + 25) );
    v2 = qword_180386330;
  }
  v2[1] = v3;
  *(_QWORD *)qword_180386330 = v3;
  *((_QWORD *)qword_180386330 + 2) = v3;
  qword_180386338 = 0LL;
  operator delete(qword_180386330, 0x70uLL);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803862E0);
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&unk_180386280);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180386220);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803861C0);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180386160);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180386100);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803860A0);
  Microsoft::Diagnostics::TpSerialWork::Close((_Mtx_t)&pv);
  v6 = pwk;
  if ( pwk )
  {
    WaitForThreadpoolWorkCallbacks(pwk, 1);
    CloseThreadpoolWork(v6);
  }
  std::list<std::function<void (void)>>::clear(&qword_180386080);
  std::_Deallocate<16,0>(qword_180386080, 80LL);
  _Mtx_destroy_in_situ((_Mtx_t)&pv);
  if ( hModule )
    FreeLibrary(hModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180385FC8);
  if ( qword_180385F80 )
    FreeLibrary(qword_180385F80);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180385F30);
  if ( qword_180385F10 )
    FreeLibrary(qword_180385F10);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180385EC0);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)&unk_180385EA8);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180385E50);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)&unk_180385E38);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180385DE0);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_180385DC0);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_180385DA0);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Tidy(&xmmword_180385D80);
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&qword_180385D68);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180385D18);
}
