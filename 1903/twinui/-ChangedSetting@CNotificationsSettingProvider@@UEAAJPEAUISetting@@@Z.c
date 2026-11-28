/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803794D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     ?_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z @ 0x180379974 (-_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1803799F0 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x180379B74 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        ISetting *pSetting)
{
  __int64 v4; // rdx
  int v5; // ebx
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  CNotificationsSettingProvider *v7; // rcx
  int fEnabled; // [rsp+58h] [rbp+28h] BYREF
  CCoTaskMemPtr<unsigned short> spszAppId; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+68h] [rbp+38h] BYREF

  spBooleanSetting.ptr_ = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszAppId);
  fEnabled = 0;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
    v5 = pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&spBooleanSetting);
    if ( v5 >= 0 )
    {
      v5 = spBooleanSetting.ptr_->GetValue(spBooleanSetting.ptr_, &fEnabled);
      if ( v5 >= 0 )
      {
        v5 = spBooleanSetting.ptr_->GetKey(spBooleanSetting.ptr_, (wchar_t **)&spszAppId);
        if ( v5 >= 0 )
        {
          v5 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
          if ( v5 >= 0 )
          {
            v5 = ((__int64 (__fastcall *)(IMarshal *, wchar_t *, __int64, _QWORD))this->marshaller_.ptr_->MarshalInterface)(
                   this->marshaller_.ptr_,
                   spszAppId._obj,
                   4LL,
                   (unsigned int)fEnabled);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
              McTemplateU0zq(v6, &Permissions_SettingChanged, (const _GUID *)spszAppId._obj, fEnabled != 0);
            CNotificationsSettingProvider::_FireSqm((CNotificationsSettingProvider *)v6, fEnabled);
            if ( v5 >= 0 )
              CNotificationsSettingProvider::_ScheduleSync(v7, spszAppId._obj);
          }
        }
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszAppId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBooleanSetting);
  return (unsigned int)v5;
}
