/*
 * XREFs of ??1SettingsController@@MEAA@XZ @ 0x18035BE44
 * Callers:
 *     ??_GSettingsController@@MEAAPEAXI@Z @ 0x18035C0C0 (--_GSettingsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800F9CF8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18027FD40 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802FC988 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803599DC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18035CDA0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x18035DEF8 (-WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180365158 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::~SettingsController(SettingsController *this)
{
  __int64 v2; // rcx
  void **v3; // rdi
  void **v4; // rdi
  void **v5; // rdi
  shell::TaskScheduler *v6; // rcx

  *(_QWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  SettingsController::_CleanUp(this);
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    CSettingsSqm::WritePaneUsageSqmData(*(const unsigned __int16 **)(v2 + 176), *(const unsigned __int16 **)(v2 + 72));
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  v3 = (void **)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0LL;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  v4 = (void **)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  v5 = (void **)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v5 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v5);
    operator delete(v5[1]);
    operator delete(v5);
  }
  v6 = (shell::TaskScheduler *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v6 )
    shell::TaskScheduler::`scalar deleting destructor'(v6);
  *((_QWORD *)this + 23) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 184);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 136);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
}
