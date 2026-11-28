/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x180369340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180369B0C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180369F1C (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18036B32C (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x18036B8A8 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        CDataTransferBrokerCallbacks *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IInspectable *a4)
{
  __int128 v4; // xmm0
  int SharingActivationInfo; // edi
  IUnknown *v9; // rbx
  struct IPopupWindow *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int16 v15; // [rsp+28h] [rbp-41h]
  IUnknown *punk; // [rsp+40h] [rbp-29h] BYREF
  struct IHostedApplicationFrameWindow *v17; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-19h] BYREF
  struct IUnknown *v19; // [rsp+58h] [rbp-11h] BYREF
  struct IUnknown *v20; // [rsp+60h] [rbp-9h] BYREF
  struct IPopupWindow *v21; // [rsp+68h] [rbp-1h] BYREF
  HWND hWnd; // [rsp+70h] [rbp+7h] BYREF
  struct IInspectable *v23; // [rsp+78h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+17h] BYREF

  v4 = (__int128)*a2;
  v23 = a4;
  *((_OWORD *)this + 11) = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
  FreeSharingActivationInfo((CDataTransferBrokerCallbacks *)((char *)this + 96));
  v15 = *((_WORD *)a3 + 20);
  SharingActivationInfo = CreateSharingActivationInfo(
                            *(_QWORD *)a3,
                            *((unsigned int *)a3 + 2),
                            *((_QWORD *)a3 + 2),
                            *((_QWORD *)a3 + 3),
                            *((_QWORD *)a3 + 4),
                            v15,
                            (char *)a3 + 48,
                            (char *)this + 96);
  if ( SharingActivationInfo >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              (CDataTransferBrokerCallbacks *)((char *)this - 64),
                              *((const unsigned __int16 **)this + 14),
                              &hWnd,
                              &v21);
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
          v17 = 0LL;
          v9 = punk;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, _QWORD, const unsigned __int16 *, struct IInspectable *, struct IHostedApplicationFrameWindow **))v9->__vftable[1].Release)(
                                    v9,
                                    0LL,
                                    &Rect,
                                    *((_QWORD *)this + 14),
                                    L"Windows.ShareTarget",
                                    a4,
                                    &v17);
          IUnknown_SetSite(punk, 0LL);
          if ( SharingActivationInfo >= 0 )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            v10 = v21;
            SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, struct IUnknown **))v21)(
                                      v21,
                                      &GUID_00000000_0000_0000_c000_000000000046,
                                      &v20);
            if ( SharingActivationInfo >= 0 )
            {
              SharingActivationInfo = AgileGitPtr::Initialize(
                                        (IAgileReference **)this + 24,
                                        v11,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        v20);
              if ( SharingActivationInfo >= 0 )
              {
                v19 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                SharingActivationInfo = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, struct IUnknown **))v17)(
                                          v17,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          &v19);
                if ( SharingActivationInfo >= 0 )
                {
                  SharingActivationInfo = AgileGitPtr::Initialize(
                                            (IAgileReference **)this + 25,
                                            v12,
                                            &GUID_00000000_0000_0000_c000_000000000046,
                                            v19);
                  if ( SharingActivationInfo >= 0 )
                  {
                    ppunk = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
                    SharingActivationInfo = SHGetThreadRef(&ppunk);
                    if ( SharingActivationInfo >= 0 )
                    {
                      SharingActivationInfo = AgileGitPtr::Initialize(
                                                (IAgileReference **)this + 26,
                                                v13,
                                                &GUID_00000000_0000_0000_c000_000000000046,
                                                ppunk);
                      if ( SharingActivationInfo >= 0 )
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  (CDataTransferBrokerCallbacks *)((char *)this - 64),
                                                  v17,
                                                  v10);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v23);
  return (unsigned int)SharingActivationInfo;
}
