/*
 * XREFs of ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802DC680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuietHoursManager::SubscribeToServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v6 + 88LL))(
           v6,
           &GUID_SESSION_USER_PRESENCE,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CQuietHoursManager *)40),
           (char *)this + 120);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v6 + 24LL))(
             v6,
             30LL,
             ((unsigned __int64)this + 72) & -(__int64)(this != (CQuietHoursManager *)40),
             (char *)this + 124);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v6 + 24LL))(
               v6,
               26LL,
               ((unsigned __int64)this + 72) & -(__int64)(this != (CQuietHoursManager *)40),
               (char *)this + 128);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
