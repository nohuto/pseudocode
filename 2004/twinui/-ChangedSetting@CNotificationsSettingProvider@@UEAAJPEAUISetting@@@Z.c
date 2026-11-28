/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18034D1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180148BF8 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x18034D684 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x18034D810 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNotificationsSettingProvider::ChangedSetting(
        CNotificationsSettingProvider *this,
        struct ISetting *a2)
{
  int v4; // ebx
  CNotificationsSettingProvider *v5; // rcx
  void *v6; // rcx
  unsigned int v8; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0LL;
  pv = 0LL;
  v8 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v4 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 96LL))(v10, &v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 40LL))(v10, &pv);
        if ( v4 >= 0 )
        {
          v4 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                   *((_QWORD *)this + 3),
                   pv,
                   4LL,
                   v8);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0zq_EventWriteTransfer((__int64)v5, &Permissions_SettingChanged, (const wchar_t *)pv, v8 != 0);
            if ( v4 >= 0 )
              CNotificationsSettingProvider::_ScheduleSync(v5, (const unsigned __int16 *)pv);
          }
        }
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v4;
}
