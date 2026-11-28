/*
 * XREFs of ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801A2934
 * Callers:
 *     ??_ERadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801A26E0 (--_ERadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__g_radialControllerSingleton__ @ 0x18025FC50 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_2_--_dynami.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004E918 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801A28B4 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x1801A5AB8 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UR.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@2@0@Z @ 0x1801A5B74 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::~RadialControllerSingleton(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rcx
  char *v4; // rbx
  void **v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vftable';
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    92,
    MultiByteStr);
  v2 = (__int64 *)*((_QWORD *)this + 56);
  if ( v2 )
  {
    v3 = *v2;
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    operator delete(v2);
  }
  v4 = (char *)this + 432;
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Erase(
    (char *)this + 432,
    *(_QWORD *)(*((_QWORD *)this + 54) + 8LL));
  *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)v4;
  **(_QWORD **)v4 = *(_QWORD *)v4;
  *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
  *((_QWORD *)this + 55) = 0LL;
  operator delete(*((void **)this + 54));
  wil::cloud_store::~cloud_store((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 384));
  v5 = (void **)((char *)this + 336);
  v6 = *((_QWORD *)this + 45);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::erase(
    (char *)this + 336,
    &v10,
    *(_QWORD *)*v5,
    *v5,
    -2LL);
  operator delete(*v5);
  v7 = *((_QWORD *)this + 39);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 184));
  v8 = (char *)*((_QWORD *)this + 22);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  v9 = (char *)*((_QWORD *)this + 21);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
