/*
 * XREFs of ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1803F6A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180306A5C (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180323F5C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F1184 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1803F204C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x1803F6260 (-WinIsProximityProviderAvailable@@YA_NXZ.c)
 *     ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1803F6634 (-_InitTapToSend@DeviceHierarchy@@AEAAXXZ.c)
 */

__int64 __fastcall DeviceHierarchy::_PopulateUI(DeviceHierarchy *this, struct IUnknown *a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  int v5; // ebx
  bool v6; // al
  __int64 v8[2]; // [rsp+40h] [rbp-228h] BYREF
  wchar_t v9[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = *((_QWORD *)this + 60);
  v3 = (_QWORD *)((char *)this + 472);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 59);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 24LL))(v2, v3);
  if ( v5 >= 0 )
  {
    v8[0] = 0LL;
    v5 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(v3, v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 72LL))(v8[0], *((_QWORD *)this + 41));
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 80LL))(v8[0], *((_QWORD *)this + 32));
        if ( v5 >= 0 )
        {
          *((_BYTE *)this + 324) = 0;
          FlowUIBase::_SetFocusOnFirstItem(this, this);
          v6 = WinIsProximityProviderAvailable() && !IsOS(0x1Du);
          *((_BYTE *)this + 436) = v6;
          if ( v6 )
          {
            SetDescendentLayoutPos(this, L"eTapToSendView", 1, 1);
            DeviceHierarchy::_InitTapToSend(this);
          }
          if ( (int)GenerateStringWithSourceTitle(
                      *((_DWORD *)this + 80),
                      *((const WCHAR **)this + 32),
                      *((HWND *)this + 29),
                      1,
                      0,
                      v9) >= 0 )
            DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 57), v9);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  return (unsigned int)v5;
}
