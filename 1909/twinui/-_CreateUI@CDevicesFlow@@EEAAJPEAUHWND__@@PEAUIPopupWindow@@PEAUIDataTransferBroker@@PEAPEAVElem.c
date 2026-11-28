/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x180391220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x18038E988 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesChar.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x18038EA3C (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CA.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x18038EAC8 (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUI.c)
 *     WPP_SF_dqq @ 0x18039185C (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180417CE8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r13
  _DWORD *v6; // r15
  int v7; // ebx
  int v11; // r10d
  const unsigned __int16 *v12; // rdi
  int v13; // r10d
  int v14; // r10d
  int v15; // eax
  struct DirectUI::Element *v16; // rax
  struct DirectUI::Element **v18; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v19; // [rsp+48h] [rbp-18h] BYREF
  char *v20; // [rsp+50h] [rbp-10h] BYREF
  DevicesCharmUISession *v21; // [rsp+A0h] [rbp+40h] BYREF
  struct IDataTransferBroker *v22; // [rsp+B8h] [rbp+58h]

  v22 = a4;
  v5 = a5;
  v6 = (_DWORD *)((char *)this + 48);
  v7 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  v11 = *((_DWORD *)this + 12);
  if ( !v11 || v11 == 255 )
  {
    v12 = L"DeviceHierarchy";
  }
  else
  {
    v12 = L"DevicesUI";
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 && v14 != 6 )
      {
        v7 = -2147418113;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(&a5);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(&a5);
    }
    v7 = v15;
  }
  if ( v7 >= 0 )
  {
    v16 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
    v21 = 0LL;
    v19 = v16;
    v18 = a5;
    v20 = (char *)this - 32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,IDevicesCharmSqmWriter *,enum DEVICESFLOW_FLAGS &>(
           &v21,
           &v20,
           (__int64 *)&v18,
           (__int64 *)&v19,
           v6);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, unsigned __int64))(*(_QWORD *)a3 + 320LL))(
             a3,
             ((unsigned __int64)v21 + 16) & -(__int64)(v21 != 0LL));
      if ( v7 >= 0 )
      {
        v7 = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
               v12,
               0LL,
               0LL,
               0LL,
               &v19);
        if ( v7 >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          v7 = (**(__int64 (__fastcall ***)(DevicesCharmUISession *, GUID *, struct DirectUI::Element ***))v21)(
                 v21,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v18);
          if ( v7 >= 0 )
          {
            (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)v19 + 360LL))(
              v19,
              a2,
              *((unsigned int *)this + 4),
              a3,
              v22,
              v18);
            DirectUI::Element::SetVisible(v19, 1);
            *v5 = v19;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dqq(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          11LL,
          &WPP_0c616a479cfb3e17ec5fa30026fc2cee_Traceguids,
          (unsigned int)v7,
          a2,
          a3);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v7;
}
