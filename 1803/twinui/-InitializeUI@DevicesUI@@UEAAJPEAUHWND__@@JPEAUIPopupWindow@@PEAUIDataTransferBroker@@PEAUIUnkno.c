/*
 * XREFs of ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803F17F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180321A50 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F1184 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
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
  struct IUnknown *v9; // r12
  __int64 v10; // rdi
  int v11; // edi
  __int64 v12; // rbx
  _QWORD *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rbx

  v6 = (_QWORD *)((char *)this + 696);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 87);
  v9 = a6;
  ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a6->QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v10 = *v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 88);
  v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 32LL))(v10, (char *)this + 704);
  if ( v11 >= 0 )
  {
    a6 = 0LL;
    v12 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    v11 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v12 + 24LL))(v12, &a6);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 40LL))(*v6, (char *)this + 448);
      if ( v11 >= 0 )
      {
        v13 = (_QWORD *)((char *)this + 720);
        v11 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(&a6, (__int64 *)this + 90);
        if ( v11 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v13 + 40LL))(*v13, (char *)this + 452);
          if ( *((_DWORD *)this + 112) == 8 )
          {
            v14 = *v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 93);
            v11 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, char *))(*(_QWORD *)v14 + 24LL))(
                    v14,
                    8LL,
                    &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                    (char *)this + 744);
          }
          if ( v11 >= 0 )
          {
            v11 = FlowUIBase::InitializeUI(this, a2, a3, a4, a5, v9);
            if ( v11 >= 0 )
            {
              if ( (unsigned int)WinSqmIsOptedIn(v15) )
              {
                v16 = *v6;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 86);
                if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 48LL))(v16, (char *)this + 688) >= 0 )
                {
                  if ( *((_BYTE *)this + 452) )
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 86) + 24LL))(
                      *((_QWORD *)this + 86),
                      *((_QWORD *)this + 32),
                      *((unsigned int *)this + 80));
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)v11;
}
