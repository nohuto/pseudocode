/*
 * XREFs of ??0CStickerGallery@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C4D08
 * Callers:
 *     ??$Make@VCStickerGallery@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStickerGallery@DataModel@SystemSettings@@@12@XZ @ 0x1800C6D10 (--$Make@VCStickerGallery@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSt.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D5F0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C6564 (-_Initialization@-$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataMod.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CStickerGallery::CStickerGallery(RTL_SRWLOCK *this)
{
  char v2; // si
  HANDLE EventW; // rbx
  char *v4; // rcx
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rcx
  DWORD dwindex; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h]
  __int64 v10; // [rsp+78h] [rbp+20h]

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  this[30].Ptr = 0LL;
  this[29].Ptr = &this[28];
  this[28].Ptr = &this[28];
  this->Ptr = &SystemSettings::DataModel::CStickerGallery::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::CStickerGallery::`vftable';
  LOBYTE(this[31].Ptr) = 0;
  v2 = 0;
  EnterCriticalSection(&stru_180394180);
  _InterlockedIncrement(&dword_1803941A8);
  if ( byte_1803941E0 && qword_1803941D8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803941D8, &dwindex);
  if ( !byte_18039417A && !byte_180394178 )
  {
    byte_180394178 = 1;
    if ( !dword_180394158 )
      goto LABEL_12;
    EventW = qword_180394160;
    if ( !qword_180394160 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)qword_180394160;
      qword_180394160 = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      qword_180394160 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803941F0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::s_InitializationThread,
            &SystemSettings::DataModel::g_stickerPackageHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  LeaveCriticalSection(&stru_180394180);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803941B0);
  v5 = this + 28;
  if ( v5->Ptr == v5 )
  {
    v6 = qword_180394168;
    if ( *(__int64 **)(qword_180394168 + 8) != &qword_180394168 )
      __fastfail(3u);
    v5->Ptr = (PVOID)qword_180394168;
    this[29].Ptr = &qword_180394168;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180394168 = (__int64)&this[28];
  }
  _InterlockedDecrement(&dword_1803941A8);
  LeaveCriticalSection(&stru_1803941B0);
  v10 = 0LL;
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::_Initialization(&SystemSettings::DataModel::g_stickerPackageHelperSingleton);
  return this;
}
