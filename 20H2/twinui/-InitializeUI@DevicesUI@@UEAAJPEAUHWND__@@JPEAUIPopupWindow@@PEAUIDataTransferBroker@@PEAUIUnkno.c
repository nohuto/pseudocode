/*
 * XREFs of ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180425420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803719F0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180424EB4 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall DevicesUI::InitializeUI(
        DevicesUI *this,
        HWND a2,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _QWORD *v6; // r14
  struct IUnknown *v10; // r15
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rbx
  _QWORD *v14; // rdi
  __int64 v15; // rdi

  v6 = (_QWORD *)((char *)this + 696);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 87);
  v10 = a6;
  ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a6->QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v11 = *v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 88);
  v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 32LL))(v11, (char *)this + 704);
  if ( v12 >= 0 )
  {
    a6 = 0LL;
    v13 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    v12 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v13 + 24LL))(v13, &a6);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 40LL))(*v6, (char *)this + 456);
      if ( v12 >= 0 )
      {
        v14 = (_QWORD *)((char *)this + 720);
        v12 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(&a6, (__int64 *)this + 90);
        if ( v12 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v14 + 40LL))(*v14, (char *)this + 460);
          if ( *((_DWORD *)this + 114) == 8 )
          {
            v15 = *v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 93);
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, char *))(*(_QWORD *)v15 + 24LL))(
                    v15,
                    8LL,
                    &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                    (char *)this + 744);
          }
          if ( v12 >= 0 )
            v12 = FlowUIBase::InitializeUI(this, a2, a3, a4, a5, v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)v12;
}
