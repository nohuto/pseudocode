/*
 * XREFs of ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002D20
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x18002B5E0 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800040A0 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004210 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800042DC (--1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800062F4 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180006324 (-_Tidy@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Freenode@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@@Z @ 0x18007AF9C (-_Freenode@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@.c)
 *     Pdcv2ActivationClientUnregister @ 0x18018F8D4 (Pdcv2ActivationClientUnregister.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::~LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  const char *v1; // r9
  void *v2; // rcx
  _TP_WORK *v3; // rbx
  void **v4; // rdx
  void *v5; // rcx
  _TP_WORK *v6; // rbx
  void **v7; // rdx
  void *v8; // rcx
  _TP_WORK *v9; // rbx
  void **v10; // rdx
  void *v11; // rcx
  void **v12; // rbx
  void **v13; // rbx
  void **v14; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6950);
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((char *)&xmmword_1802D6930 + 8);
  if ( hObject && !CloseHandle(hObject) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x879,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v1);
  }
  else
  {
    v2 = *(&xmmword_1802D68F8 + 1);
    if ( !*(&xmmword_1802D68F8 + 1) )
      goto LABEL_4;
  }
  Pdcv2ActivationClientUnregister(v2);
LABEL_4:
  if ( (unsigned __int64)*(&xmmword_1802D6818 + 1) - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(&xmmword_1802D6818 + 1));
  if ( (unsigned __int64)(*((_QWORD *)&xmmword_1802D6808 + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*((HANDLE *)&xmmword_1802D6808 + 1));
  if ( (unsigned __int64)*(&xmmword_1802D67F8 + 1) - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(&xmmword_1802D67F8 + 1));
  if ( (char *)qword_1802D67F0 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(qword_1802D67F0);
  Microsoft::Diagnostics::TpSerialWork::Close((_Mtx_t)&unk_1802D6770);
  v3 = pwk;
  if ( pwk )
  {
    WaitForThreadpoolWorkCallbacks(pwk, 1);
    CloseThreadpoolWork(v3);
  }
  v4 = *(void ***)qword_1802D67C0;
  *(_QWORD *)qword_1802D67C0 = qword_1802D67C0;
  *((_QWORD *)qword_1802D67C0 + 1) = qword_1802D67C0;
  qword_1802D67C8 = 0LL;
  v5 = qword_1802D67C0;
  if ( v4 != qword_1802D67C0 )
  {
    do
    {
      v12 = (void **)*v4;
      std::_List_buy<std::function<void (void)>>::_Freenode(v5);
      v4 = v12;
      v5 = qword_1802D67C0;
    }
    while ( v12 != qword_1802D67C0 );
  }
  std::_Deallocate(v5, 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6770);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6710);
  Microsoft::Diagnostics::TpSerialWork::Close((_Mtx_t)&unk_1802D66A0);
  v6 = qword_1802D6708;
  if ( qword_1802D6708 )
  {
    WaitForThreadpoolWorkCallbacks(qword_1802D6708, 1);
    CloseThreadpoolWork(v6);
  }
  v7 = *(void ***)qword_1802D66F0;
  *(_QWORD *)qword_1802D66F0 = qword_1802D66F0;
  *((_QWORD *)qword_1802D66F0 + 1) = qword_1802D66F0;
  qword_1802D66F8 = 0LL;
  v8 = qword_1802D66F0;
  if ( v7 != qword_1802D66F0 )
  {
    do
    {
      v13 = (void **)*v7;
      std::_List_buy<std::function<void (void)>>::_Freenode(v8);
      v7 = v13;
      v8 = qword_1802D66F0;
    }
    while ( v13 != qword_1802D66F0 );
  }
  std::_Deallocate(v8, 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D66A0);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6640);
  Microsoft::Diagnostics::TpSerialWork::Close((_Mtx_t)&pv);
  v9 = qword_1802D6638;
  if ( qword_1802D6638 )
  {
    WaitForThreadpoolWorkCallbacks(qword_1802D6638, 1);
    CloseThreadpoolWork(v9);
  }
  v10 = *(void ***)qword_1802D6620;
  *(_QWORD *)qword_1802D6620 = qword_1802D6620;
  *((_QWORD *)qword_1802D6620 + 1) = qword_1802D6620;
  qword_1802D6628 = 0LL;
  v11 = qword_1802D6620;
  if ( v10 != qword_1802D6620 )
  {
    do
    {
      v14 = (void **)*v10;
      std::_List_buy<std::function<void (void)>>::_Freenode(v11);
      v10 = v14;
      v11 = qword_1802D6620;
    }
    while ( v14 != qword_1802D6620 );
  }
  std::_Deallocate(v11, 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)&pv);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6570);
  if ( hModule )
    FreeLibrary(hModule);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6508);
  if ( qword_1802D64C0 )
    FreeLibrary(qword_1802D64C0);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6470);
  if ( qword_1802D6450 )
    FreeLibrary(qword_1802D6450);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6400);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_1802D6390);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy(&unk_1802D6378);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6320);
  if ( xmmword_1802D6300 )
  {
    std::_Deallocate(xmmword_1802D6300, (qword_1802D6310 - (__int64)xmmword_1802D6300) / 40, 0x28uLL);
    *(_OWORD *)&xmmword_1802D6300 = 0LL;
    qword_1802D6310 = 0LL;
  }
  if ( xmmword_1802D62E0 )
  {
    std::_Deallocate(xmmword_1802D62E0, (qword_1802D62F0 - (__int64)xmmword_1802D62E0) / 40, 0x28uLL);
    *(_OWORD *)&xmmword_1802D62E0 = 0LL;
    qword_1802D62F0 = 0LL;
  }
  if ( xmmword_1802D62C0 )
  {
    std::_Deallocate(xmmword_1802D62C0, (qword_1802D62D0 - xmmword_1802D62C0) / 48, 0x30uLL);
    xmmword_1802D62C0 = 0LL;
    qword_1802D62D0 = 0LL;
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(&xmmword_1802D62A8);
  _Mtx_destroy_in_situ((_Mtx_t)&unk_1802D6258);
}
