/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1800F97A8
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1800F8E70 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F8180 (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F81C4 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x1800F82A8 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1800F9D2C (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CHostedFlow::Show(
        CHostedFlow *this,
        const WCHAR *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct IUnknown *punk)
{
  int Window; // ebx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  IUnknown *v15; // rdi
  IUnknown_vtbl *v16; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v18; // rax
  IUnknown *v20; // [rsp+40h] [rbp-81h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-79h] BYREF
  __int64 v22; // [rsp+50h] [rbp-71h] BYREF
  int v23; // [rsp+58h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-61h] BYREF
  tagRECT *p_Rect; // [rsp+68h] [rbp-59h] BYREF
  DirectUI::Element *v26; // [rsp+70h] [rbp-51h] BYREF
  void *v27; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v28; // [rsp+80h] [rbp-41h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  float v31; // [rsp+98h] [rbp-29h] BYREF
  float v32; // [rsp+9Ch] [rbp-25h]
  float v33; // [rsp+A0h] [rbp-21h]
  float v34; // [rsp+A4h] [rbp-1Dh]
  tagRECT Rect; // [rsp+A8h] [rbp-19h] BYREF
  _DWORD v36[4]; // [rsp+B8h] [rbp-9h] BYREF

  Window = AgileGitPtr::Initialize(
             (IAgileReference **)this + 10,
             (__int64)a2,
             &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
             punk);
  if ( Window >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Window = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
    if ( Window >= 0 )
    {
      Window = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4096LL);
      if ( Window >= 0 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        Window = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   a2,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v27);
        if ( Window >= 0 )
        {
          Window = ((__int64 (__fastcall *)(struct IUnknown *, float *))punk->__vftable[2].QueryInterface)(punk, &v31);
          if ( Window >= 0 )
          {
            Window = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))punk->__vftable[2].AddRef)(punk, &v28);
            if ( Window >= 0 )
            {
              Window = IUnknown_GetWindow(punk, &phwnd);
              if ( Window >= 0 )
              {
                v10 = ppv;
                punkSite = 0LL;
                v36[0] = (int)v31;
                v36[1] = (int)v32;
                v36[2] = (int)(float)(v33 + v31);
                v36[3] = (int)(float)(v34 + v32);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
                v12 = WinRtPlacementToFlyoutPlacement(v28, v11, *v10);
                Window = (*(__int64 (__fastcall **)(_QWORD *, HWND, _DWORD *, _QWORD, void *, IUnknown **))(v13 + 56))(
                           v10,
                           phwnd,
                           v36,
                           v12,
                           v27,
                           &punkSite);
                if ( Window >= 0 )
                {
                  Window = AgileGitPtr::Initialize(
                             (IAgileReference **)this + 11,
                             v14,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             punkSite);
                  if ( Window >= 0 )
                  {
                    Window = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int64))punk->__vftable[3].QueryInterface)(
                               punk,
                               ((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
                    if ( Window >= 0 )
                    {
                      Window = IUnknown_GetWindow(punkSite, &hWnd);
                      if ( Window >= 0 )
                      {
                        v20 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                        Window = CoCreateInstance(
                                   &CLSID_HostedApplicationActivationManager,
                                   0LL,
                                   1u,
                                   &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                   (LPVOID *)&v20);
                        if ( Window >= 0 )
                        {
                          Window = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))v20->__vftable[1].QueryInterface)(
                                     v20,
                                     &GUID_NULL,
                                     hWnd,
                                     2LL,
                                     0x1000000);
                          if ( Window >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v22 = 0LL;
                            IUnknown_SetSite(v20, (IUnknown *)this + 2);
                            v15 = v20;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                            v16 = v15->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
                            Window = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, const WCHAR *, PCWSTR, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, __int64 *))v16[1].Release)(
                                       v15,
                                       0LL,
                                       &Rect,
                                       a2,
                                       StringRawBuffer,
                                       a4,
                                       &v22);
                            IUnknown_SetSite(v20, 0LL);
                            if ( Window >= 0 )
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                         &v22,
                                         (__int64 *)this + 13);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                          }
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                        if ( Window >= 0 )
                        {
                          *(_QWORD *)&Rect.left = 0LL;
                          p_Rect = &Rect;
                          v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_Rect);
                          Window = Microsoft::WRL::AsWeak<CHostedFlow>((__int64)this, v18);
                          if ( Window >= 0 )
                          {
                            Window = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 128LL))(
                                       *((_QWORD *)this + 13),
                                       *(_QWORD *)&Rect.left);
                            if ( Window >= 0 )
                            {
                              p_Rect = 0LL;
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                         (_QWORD *)this + 13,
                                         (__int64 *)&p_Rect);
                              if ( Window >= 0 )
                              {
                                v26 = 0LL;
                                Window = (*(__int64 (__fastcall **)(tagRECT *, DirectUI::Element **))(*(_QWORD *)&p_Rect->left + 24LL))(
                                           p_Rect,
                                           &v26);
                                if ( Window >= 0 )
                                {
                                  Window = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *, IUnknown **))punk->__vftable[2].Release)(
                                             punk,
                                             &v22,
                                             &v20);
                                  if ( Window >= 0 )
                                  {
                                    Window = GetScaleFactorForWindow(hWnd, &v23);
                                    if ( Window >= 0 )
                                    {
                                      Window = DirectUI::Element::SetWidth(v26, (int)v22 * v23 / 100);
                                      if ( Window >= 0 )
                                      {
                                        Window = DirectUI::Element::SetHeight(v26, (int)v20 * v23 / 100);
                                        if ( Window >= 0 )
                                        {
                                          Window = ((__int64 (__fastcall *)(IUnknown *, DirectUI::Element *))punkSite->__vftable[14].AddRef)(
                                                     punkSite,
                                                     v26);
                                          if ( Window >= 0 )
                                          {
                                            Window = ((__int64 (__fastcall *)(IUnknown *))punkSite->__vftable[11].AddRef)(punkSite);
                                            if ( Window >= 0 )
                                            {
                                              IUnknown_SetSite(*((IUnknown **)this + 13), punkSite);
                                              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 104LL))(
                                                *((_QWORD *)this + 13),
                                                0LL,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&p_Rect);
                            }
                          }
                          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&Rect.left);
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Window;
}
