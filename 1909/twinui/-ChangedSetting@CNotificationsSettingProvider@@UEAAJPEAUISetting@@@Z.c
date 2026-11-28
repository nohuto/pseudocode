/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180378650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180148520 (McTemplateU0zq.c)
 *     ?_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z @ 0x180378AF4 (-_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x180378B70 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x180378CF4 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        struct ISetting *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  CNotificationsSettingProvider *v6; // rcx
  CNotificationsSettingProvider *v7; // rcx
  unsigned int v9; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int16 *v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v10);
  v9 = 0;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v5 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 96LL))(v11, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v11 + 40LL))(v11, &v10);
        if ( v5 >= 0 )
        {
          v5 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                   *((_QWORD *)this + 3),
                   v10,
                   4LL,
                   v9);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0zq((__int64)v6, &Permissions_SettingChanged, v10, v9 != 0);
            CNotificationsSettingProvider::_FireSqm(v6, v9);
            if ( v5 >= 0 )
              CNotificationsSettingProvider::_ScheduleSync(v7, v10);
          }
        }
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v5;
}
