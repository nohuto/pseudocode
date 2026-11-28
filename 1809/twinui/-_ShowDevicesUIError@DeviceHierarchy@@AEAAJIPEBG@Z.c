/*
 * XREFs of ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x180442E94
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804427D8 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180367D2C (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803EE748 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z @ 0x18044221C (-SetHeader@DevicesUIError@@QEAAJPEBG0@Z.c)
 *     ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x1804423BC (-_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUIError(DeviceHierarchy *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  int v6; // edi
  struct IPopupWindow *v7; // rbx
  unsigned __int16 v8; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax
  struct IPopupWindow *v12; // [rsp+40h] [rbp-228h] BYREF
  DevicesUIError *v13; // [rsp+48h] [rbp-220h] BYREF
  unsigned __int16 v14[256]; // [rsp+50h] [rbp-218h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v6 = DeviceHierarchy::_CreateChainedPopupWindow(this, v5, &v12);
  if ( v6 >= 0 )
  {
    v6 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
           L"DevicesUIError",
           0LL,
           0LL,
           0LL,
           &v13);
    if ( v6 >= 0 )
    {
      if ( (int)GenerateStringWithSourceTitle(
                  *((_DWORD *)this + 82),
                  *((const WCHAR **)this + 33),
                  *((HWND *)this + 30),
                  1,
                  0,
                  v14) >= 0 )
        DevicesUIError::SetHeader(v13, v14, a3);
      v7 = v12;
      v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, DevicesUIError *))(*(_QWORD *)v12 + 344LL))(v12, v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v7 + 272LL))(v7);
        if ( v6 >= 0 )
        {
          v8 = StrToID(L"UpButton");
          Root = DirectUI::Element::GetRoot(v13);
          Descendent = DirectUI::Element::FindDescendent(Root, v8);
          if ( Descendent )
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v6;
}
