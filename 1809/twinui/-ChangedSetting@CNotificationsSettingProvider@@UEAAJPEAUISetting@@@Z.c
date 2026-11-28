/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180358AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x1801270F0 (McTemplateU0zq.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18012AC18 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z @ 0x180358F74 (-_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x180358FF0 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x180359174 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        struct ISetting *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  signed int v6; // ebx
  signed int v7; // eax
  CNotificationsSettingProvider *v8; // rcx
  CNotificationsSettingProvider *v9; // rcx
  unsigned int v11; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int16 *v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v13 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v12);
  v11 &= v4;
  v6 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v7 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v13);
    v4 = v13;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 96LL))(v4, &v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v13 + 40LL))(v13, &v12);
      if ( v6 >= 0 )
      {
        v6 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                 *((_QWORD *)this + 3),
                 v12,
                 4LL,
                 v11);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq((__int64)v8, &Permissions_SettingChanged, v12, v11 != 0);
          CNotificationsSettingProvider::_FireSqm(v8, v11);
          if ( v6 >= 0 )
            CNotificationsSettingProvider::_ScheduleSync(v9, v12);
        }
      }
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v6;
}
