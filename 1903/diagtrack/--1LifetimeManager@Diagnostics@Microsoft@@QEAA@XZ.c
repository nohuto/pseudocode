/*
 * XREFs of ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003830
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x18002EA00 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180003450 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003B00 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180004DBC (-_Tidy@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$uni.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x180073BA4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@2@@Z @ 0x18007F120 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::~LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void *v1; // rdx
  _QWORD *v2; // rax
  void *v3; // rsi
  __int64 *v4; // rdi
  __int64 *v5; // r14
  _TP_WORK *v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rbx

  _Mtx_destroy_in_situ((_Mtx_t)&unk_180381430);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803813E0);
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy(&qword_1803813C8);
  if ( hObject )
    wil::details::CloseHandle((wil::details *)hObject, v1);
  if ( qword_180381380 )
    Pdcv2ActivationClientUnregister(qword_180381380);
  if ( (char *)qword_180381270 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180381270);
  if ( (char *)qword_180381260 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180381260);
  if ( (char *)qword_180381250 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_180381250);
  if ( (char *)ThreadHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ThreadHandle);
  v2 = qword_180381220;
  v3 = qword_180381220;
  v4 = (__int64 *)*((_QWORD *)qword_180381220 + 1);
  v5 = v4;
  if ( !*((_BYTE *)v4 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Erase(
        &qword_180381220,
        v5[2]);
      v5 = (__int64 *)*v5;
      std::wstring::_Tidy_deallocate(v4 + 10);
      std::wstring::_Tidy_deallocate(v4 + 6);
      std::_Deallocate<16,0>(v4, 112LL);
      v4 = v5;
    }
    while ( !*((_BYTE *)v5 + 25) );
    v2 = qword_180381220;
  }
  v2[1] = v3;
  *(_QWORD *)qword_180381220 = v3;
  *((_QWORD *)qword_180381220 + 2) = v3;
  qword_180381228 = 0LL;
  operator delete(qword_180381220, 0x70uLL);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803811D0);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180381170);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180381110);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1803810B0);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180381050);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180380FF0);
  Microsoft::Diagnostics::TpSerialWork::Close((_Mtx_t)&pv);
  v6 = pwk;
  if ( pwk )
  {
    WaitForThreadpoolWorkCallbacks(pwk, 1);
    CloseThreadpoolWork(v6);
  }
  v7 = *(_QWORD **)qword_180380FD0;
  *(_QWORD *)qword_180380FD0 = qword_180380FD0;
  *(_QWORD *)(qword_180380FD0 + 8) = qword_180380FD0;
  qword_180380FD8 = 0LL;
  v8 = qword_180380FD0;
  if ( v7 != (_QWORD *)qword_180380FD0 )
  {
    do
    {
      v9 = (_QWORD *)*v7;
      std::function<void (void)>::`scalar deleting destructor'(v7 + 2);
      std::_Deallocate<16,0>(v7, 80LL);
      v7 = v9;
      v8 = qword_180380FD0;
    }
    while ( v9 != (_QWORD *)qword_180380FD0 );
  }
  std::_Deallocate<16,0>(v8, 80LL);
  _Mtx_destroy_in_situ((_Mtx_t)&pv);
  if ( hModule )
    FreeLibrary(hModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180380F18);
  if ( qword_180380ED0 )
    FreeLibrary(qword_180380ED0);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180380E80);
  if ( qword_180380E60 )
    FreeLibrary(qword_180380E60);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180380E10);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)&unk_180380DF8);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180380DA0);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)&unk_180380D88);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180380D30);
  if ( (_QWORD)xmmword_180380D10 )
  {
    std::_Deallocate<16,0>(xmmword_180380D10, 40 * ((qword_180380D20 - (__int64)xmmword_180380D10) / 40));
    xmmword_180380D10 = 0LL;
    qword_180380D20 = 0LL;
  }
  if ( (_QWORD)xmmword_180380CF0 )
  {
    std::_Deallocate<16,0>(xmmword_180380CF0, 40 * ((qword_180380D00 - (__int64)xmmword_180380CF0) / 40));
    xmmword_180380CF0 = 0LL;
    qword_180380D00 = 0LL;
  }
  if ( xmmword_180380CD0 )
  {
    std::_Deallocate<16,0>(xmmword_180380CD0, 48 * ((qword_180380CE0 - xmmword_180380CD0) / 48));
    xmmword_180380CD0 = 0LL;
    qword_180380CE0 = 0LL;
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&qword_180380CB8);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_180380C68);
}
