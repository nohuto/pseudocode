/*
 * XREFs of ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003EE0
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x180037E90 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800029C0 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004160 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?clear@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXXZ @ 0x180004D34 (-clear@-$list@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@@QEAAXXZ.c)
 *     ??1recursive_mutex@std@@QEAA@XZ @ 0x180004DE0 (--1recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004E90 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180004EC4 (-_Tidy@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$uni.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004F24 (-_Tidy@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagn.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004F48 (-_Tidy@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnos.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Pdcv2ActivationClientUnregister @ 0x1801EAE8C (Pdcv2ActivationClientUnregister.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::~LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  const char *v1; // r9
  _TP_WORK *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803450C8);
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy(&xmmword_1803450B0);
  if ( hObject && !CloseHandle(hObject) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x90E,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v1);
    JUMPOUT(0x18000414DLL);
  }
  if ( *(&xmmword_180345070 + 1) )
    Pdcv2ActivationClientUnregister(*(&xmmword_180345070 + 1));
  if ( (char *)qword_180344F80 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180344F80);
  if ( (char *)qword_180344F70 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180344F70);
  if ( (char *)qword_180344F60 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180344F60);
  if ( (char *)ThreadHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ThreadHandle);
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&unk_180344EE0);
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&unk_180344E80);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344E20);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344DC0);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344D60);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344D00);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344CA0);
  Microsoft::Diagnostics::TpSerialWork::Close((_Mtx_t)&pv);
  v2 = pwk;
  if ( pwk )
  {
    WaitForThreadpoolWorkCallbacks(pwk, 1);
    CloseThreadpoolWork(v2);
  }
  std::list<std::function<void (void)>>::clear(&qword_180344C80);
  std::_Deallocate<16,0>(qword_180344C80, 80LL);
  _Mtx_destroy_in_situ((_Mtx_t)&pv);
  if ( hModule )
    FreeLibrary(hModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344BC8);
  if ( qword_180344B80 )
    FreeLibrary(qword_180344B80);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344B30);
  if ( qword_180344B10 )
    FreeLibrary(qword_180344B10);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344AC0);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)&unk_180344AA8);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344A50);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)&unk_180344A38);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803449E0);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_1803449C0);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy(&xmmword_1803449A0);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Tidy(&xmmword_180344980);
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&qword_180344968);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180344918);
}
