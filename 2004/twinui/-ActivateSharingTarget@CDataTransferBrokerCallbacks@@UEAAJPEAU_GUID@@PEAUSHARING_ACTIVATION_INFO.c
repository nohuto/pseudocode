/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x18035C780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18035D07C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18035D3D0 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18035E7FC (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x18035ED78 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        CDataTransferBrokerCallbacks *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IInspectable *a4)
{
  __int128 v4; // xmm0
  HRESULT SharingActivationInfo; // edi
  IUnknown *v9; // rbx
  struct IPopupWindow *v10; // rbx
  IAgileReference *v11; // rax
  __int64 v12; // rcx
  IAgileReference *v13; // rdx
  IAgileReference *v14; // rax
  __int64 v15; // rcx
  IAgileReference *v16; // rdx
  IAgileReference *v17; // rax
  __int64 v18; // rcx
  IAgileReference *v19; // rdx
  __int16 v21; // [rsp+28h] [rbp-41h]
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-21h] BYREF
  struct IHostedApplicationFrameWindow *v24; // [rsp+50h] [rbp-19h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-11h] BYREF
  IUnknown *v26; // [rsp+60h] [rbp-9h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp-1h] BYREF
  struct IPopupWindow *v28; // [rsp+70h] [rbp+7h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+Fh] BYREF
  struct IInspectable *v30; // [rsp+80h] [rbp+17h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+1Fh] BYREF

  v4 = (__int128)*a2;
  v30 = a4;
  *((_OWORD *)this + 11) = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
  FreeSharingActivationInfo((CDataTransferBrokerCallbacks *)((char *)this + 96));
  v21 = *((_WORD *)a3 + 20);
  SharingActivationInfo = CreateSharingActivationInfo(
                            *(_QWORD *)a3,
                            *((unsigned int *)a3 + 2),
                            *((_QWORD *)a3 + 2),
                            *((_QWORD *)a3 + 3),
                            *((_QWORD *)a3 + 4),
                            v21,
                            (char *)a3 + 48,
                            (char *)this + 96);
  if ( SharingActivationInfo >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              (CDataTransferBrokerCallbacks *)((char *)this - 64),
                              *((const unsigned __int16 **)this + 14),
                              &hWnd,
                              &v28);
    if ( SharingActivationInfo >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      SharingActivationInfo = CoCreateInstance(
                                &CLSID_HostedApplicationActivationManager,
                                0LL,
                                1u,
                                &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                (LPVOID *)&punk);
      if ( SharingActivationInfo >= 0 )
      {
        SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))punk->__vftable[1].QueryInterface)(
                                  punk,
                                  &GUID_NULL,
                                  hWnd,
                                  2LL,
                                  4);
        if ( SharingActivationInfo >= 0 )
        {
          GetWindowRect(hWnd, &Rect);
          IUnknown_SetSite(punk, (IUnknown *)this - 8);
          v24 = 0LL;
          v9 = punk;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, _QWORD, const unsigned __int16 *, struct IInspectable *, struct IHostedApplicationFrameWindow **))v9->__vftable[1].Release)(
                                    v9,
                                    0LL,
                                    &Rect,
                                    *((_QWORD *)this + 14),
                                    L"Windows.ShareTarget",
                                    a4,
                                    &v24);
          IUnknown_SetSite(punk, 0LL);
          if ( SharingActivationInfo >= 0 )
          {
            pUnk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
            v10 = v28;
            SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, IUnknown **))v28)(
                                      v28,
                                      &GUID_00000000_0000_0000_c000_000000000046,
                                      &pUnk);
            if ( SharingActivationInfo >= 0 )
            {
              v11 = 0LL;
              SharingActivationInfo = 0;
              ppAgileReference = 0LL;
              if ( pUnk )
              {
                SharingActivationInfo = RoGetAgileReference(
                                          AGILEREFERENCE_DEFAULT,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          pUnk,
                                          &ppAgileReference);
                v11 = ppAgileReference;
              }
              v12 = *((_QWORD *)this + 24);
              v13 = 0LL;
              ppAgileReference = 0LL;
              *((_QWORD *)this + 24) = v11;
              if ( v12 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                v13 = ppAgileReference;
              }
              if ( v13 )
              {
                ppAgileReference = 0LL;
                ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
              }
              if ( SharingActivationInfo >= 0 )
              {
                v26 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))v24)(
                                          v24,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          &v26);
                if ( SharingActivationInfo >= 0 )
                {
                  v14 = 0LL;
                  SharingActivationInfo = 0;
                  ppAgileReference = 0LL;
                  if ( v26 )
                  {
                    SharingActivationInfo = RoGetAgileReference(
                                              AGILEREFERENCE_DEFAULT,
                                              &GUID_00000000_0000_0000_c000_000000000046,
                                              v26,
                                              &ppAgileReference);
                    v14 = ppAgileReference;
                  }
                  v15 = *((_QWORD *)this + 25);
                  v16 = 0LL;
                  ppAgileReference = 0LL;
                  *((_QWORD *)this + 25) = v14;
                  if ( v15 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                    v16 = ppAgileReference;
                  }
                  if ( v16 )
                  {
                    ppAgileReference = 0LL;
                    ((void (__fastcall *)(IAgileReference *))v16->Release)(v16);
                  }
                  if ( SharingActivationInfo >= 0 )
                  {
                    ppunk = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
                    SharingActivationInfo = SHGetThreadRef(&ppunk);
                    if ( SharingActivationInfo >= 0 )
                    {
                      v17 = 0LL;
                      SharingActivationInfo = 0;
                      ppAgileReference = 0LL;
                      if ( ppunk )
                      {
                        SharingActivationInfo = RoGetAgileReference(
                                                  AGILEREFERENCE_DEFAULT,
                                                  &GUID_00000000_0000_0000_c000_000000000046,
                                                  ppunk,
                                                  &ppAgileReference);
                        v17 = ppAgileReference;
                      }
                      v18 = *((_QWORD *)this + 26);
                      v19 = 0LL;
                      ppAgileReference = 0LL;
                      *((_QWORD *)this + 26) = v17;
                      if ( v18 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                        v19 = ppAgileReference;
                      }
                      if ( v19 )
                      {
                        ppAgileReference = 0LL;
                        ((void (__fastcall *)(IAgileReference *))v19->Release)(v19);
                      }
                      if ( SharingActivationInfo >= 0 )
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  (CDataTransferBrokerCallbacks *)((char *)this - 64),
                                                  v24,
                                                  v10);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v30);
  return (unsigned int)SharingActivationInfo;
}
