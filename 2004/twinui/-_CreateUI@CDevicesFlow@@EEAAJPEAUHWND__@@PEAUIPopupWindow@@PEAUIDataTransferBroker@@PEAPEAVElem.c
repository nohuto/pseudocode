/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x180365DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18000BE34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x180363754 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x18036382C (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CA.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1803638B8 (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUI.c)
 *     WPP_SF_dqq @ 0x18036638C (WPP_SF_dqq.c)
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r13
  int v6; // ebx
  int v10; // r10d
  const unsigned __int16 *v11; // rdi
  int v12; // r10d
  int v13; // r10d
  int v14; // eax
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  struct DirectUI::Element *v17; // [rsp+48h] [rbp-8h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+40h] BYREF
  struct IDataTransferBroker *v19; // [rsp+A8h] [rbp+58h]

  v19 = a4;
  v5 = a5;
  v6 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = *((_DWORD *)this + 12);
  if ( !v10 || v10 == 255 )
  {
    v11 = L"DeviceHierarchy";
  }
  else
  {
    v11 = L"DevicesUI";
    v12 = v10 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 && v13 != 6 )
      {
        v6 = -2147418113;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v14 = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(&a5);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v14 = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(&a5);
    }
    v6 = v14;
  }
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    v17 = (struct DirectUI::Element *)a5;
    v16 = (__int64)this - 32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
           &v18,
           &v16,
           &v17,
           (unsigned int *)this + 12);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, unsigned __int64))(*(_QWORD *)a3 + 320LL))(
             a3,
             (unsigned __int64)(v18 + 2) & -(__int64)(v18 != 0LL));
      if ( v6 >= 0 )
      {
        v6 = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               v11,
               0LL,
               0LL,
               0LL,
               &v17);
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          v6 = (**v18)(v18, &GUID_00000000_0000_0000_c000_000000000046, &v16);
          if ( v6 >= 0 )
          {
            (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, __int64))(*(_QWORD *)v17 + 360LL))(
              v17,
              a2,
              *((unsigned int *)this + 4),
              a3,
              v19,
              v16);
            DirectUI::Element::SetVisible(v17, 1);
            *v5 = v17;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dqq(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          11LL,
          &WPP_a707f3632dfe3a7c36a176f097ed4503_Traceguids,
          (unsigned int)v6,
          a2,
          a3);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v6;
}
