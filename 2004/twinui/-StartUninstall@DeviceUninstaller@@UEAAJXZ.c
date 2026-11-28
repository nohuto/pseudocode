/*
 * XREFs of ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x18036E350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180150F48 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x180158DEC (WPP_SF_S.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x18036E030 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___.c)
 */

__int64 __fastcall DeviceUninstaller::StartUninstall(DeviceUninstaller *this)
{
  HRESULT ObjectQueryFromId; // eax
  int AgileReference; // ebx
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  IAgileReference *v10; // rax
  __int64 v11; // rcx
  IAgileReference *v12; // rdx
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15[3]; // [rsp+58h] [rbp-18h] BYREF
  IAgileReference *ppAgileReference; // [rsp+A0h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+A8h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp+40h] BYREF
  DeviceUninstaller *v19; // [rsp+B8h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xBu,
      (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((const wchar_t **)this + 11));
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v14, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ObjectQueryFromId = CoCreateInstance(
                        &GUID_e4785230_0e43_47dc_826a_07dbc3aa63d8,
                        0LL,
                        1u,
                        &GUID_46147e3d_0380_450d_b48e_cca7f77d1c69,
                        &ppv);
  AgileReference = ObjectQueryFromId;
  if ( ObjectQueryFromId >= 0 )
  {
    ObjectQueryFromId = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *((_QWORD *)this + 11));
    AgileReference = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_39;
      }
      v5 = 13;
      goto LABEL_20;
    }
    ObjectQueryFromId = DevCreateObjectQueryFromId(2LL, *((_QWORD *)this + 11), 1LL);
    AgileReference = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_39;
      }
      v5 = 14;
      goto LABEL_20;
    }
    pUnk = 0LL;
    v19 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    v15[0] = (__int64)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
    v15[1] = (__int64)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    AgileReference = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___(
                       v7,
                       v6,
                       (__int64)&pUnk,
                       v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    if ( AgileReference >= 0 )
    {
      v10 = 0LL;
      AgileReference = 0;
      ppAgileReference = 0LL;
      if ( pUnk )
      {
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           pUnk,
                           &ppAgileReference);
        v10 = ppAgileReference;
      }
      v11 = *((_QWORD *)this + 17);
      v12 = 0LL;
      ppAgileReference = 0LL;
      *((_QWORD *)this + 17) = v10;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v12 = ppAgileReference;
      }
      if ( v12 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v12->Release)(v12);
      }
      if ( AgileReference < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          v9 = 16;
          goto LABEL_37;
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        v9 = 15;
LABEL_37:
        WPP_SF_d(v8[12], v9, (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids, AgileReference);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
      goto LABEL_40;
    goto LABEL_39;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
  {
    goto LABEL_39;
  }
  v5 = 12;
LABEL_20:
  WPP_SF_d(v4[12], v5, (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids, ObjectQueryFromId);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  if ( AgileReference < 0 )
    (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  return (unsigned int)AgileReference;
}
