/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x18035F908
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x18035D310 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18035DD4C (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     WPP_SF_qdsq @ 0x18035FFAC (WPP_SF_qdsq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const WCHAR *a2,
        HWND *a3,
        struct IPopupWindow **a4)
{
  HRESULT v8; // ebx
  LPVOID v9; // rbx
  __int64 v10; // rcx
  HRESULT v11; // eax
  __int64 v12; // rdx
  struct IPopupWindow *v13; // rax
  char *v14; // rax
  int v15; // edx
  int v16; // r8d
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  void *v20[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IPopupWindow *v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 12288LL);
    if ( v8 >= 0 )
    {
      v20[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
      v8 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v20);
      if ( v8 >= 0 )
      {
        v21 = 0LL;
        v9 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, struct IPopupWindow **))(*(_QWORD *)v9 + 96LL))(
               v9,
               1LL,
               v20[0],
               &v21);
        if ( v8 >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v21)(
                 (__int64)v21,
                 &GUID_00000114_0000_0000_c000_000000000046,
                 &v19);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 24LL))(v19, a3);
            if ( v8 >= 0 )
            {
              v22 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              v10 = *((_QWORD *)this + 29);
              if ( v10 )
              {
                v11 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                        v10,
                        &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                        &v22);
                v12 = v22;
                v8 = v11;
              }
              else
              {
                v12 = 0LL;
                v22 = 0LL;
                v8 = 0;
              }
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v21 + 144LL))(v21, v12);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v21 + 272LL))(v21);
                  if ( v8 >= 0 )
                  {
                    v13 = v21;
                    v21 = 0LL;
                    *a4 = v13;
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v14 = DebugStringPopupHwnd((_QWORD *)this + 29);
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v15, v16, (_DWORD)this, v8, (__int64)v14, (char)*a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
