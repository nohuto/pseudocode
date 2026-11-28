/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1800A4FB0
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1800A4720 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A3B90 (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A3BCC (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x1800A3CA0 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1800A54E4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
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
  enum AgileReferenceOptions v14; // edx
  IUnknown *v15; // rdi
  IUnknown_vtbl *v16; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  IUnknown *v21; // [rsp+40h] [rbp-81h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-79h] BYREF
  __int64 v23; // [rsp+50h] [rbp-71h] BYREF
  int v24; // [rsp+58h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-61h] BYREF
  DirectUI::Element *v26; // [rsp+68h] [rbp-59h] BYREF
  __int64 v27; // [rsp+70h] [rbp-51h] BYREF
  void *v28; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v29; // [rsp+80h] [rbp-41h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-29h] BYREF
  float v33; // [rsp+A8h] [rbp-19h] BYREF
  float v34; // [rsp+ACh] [rbp-15h]
  float v35; // [rsp+B0h] [rbp-11h]
  float v36; // [rsp+B4h] [rbp-Dh]
  _DWORD v37[4]; // [rsp+B8h] [rbp-9h] BYREF

  Window = AgileGitPtr::Initialize(
             (CHostedFlow *)((char *)this + 80),
             (enum AgileReferenceOptions)a2,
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
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        Window = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   a2,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v28);
        if ( Window >= 0 )
        {
          Window = ((__int64 (__fastcall *)(struct IUnknown *, float *))punk->__vftable[2].QueryInterface)(punk, &v33);
          if ( Window >= 0 )
          {
            Window = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))punk->__vftable[2].AddRef)(punk, &v29);
            if ( Window >= 0 )
            {
              Window = IUnknown_GetWindow(punk, &phwnd);
              if ( Window >= 0 )
              {
                v10 = ppv;
                punkSite = 0LL;
                v37[0] = (int)v33;
                v37[1] = (int)v34;
                v37[2] = (int)(float)(v35 + v33);
                v37[3] = (int)(float)(v36 + v34);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
                v12 = WinRtPlacementToFlyoutPlacement(v29, v11, *v10);
                Window = (*(__int64 (__fastcall **)(_QWORD *, HWND, _DWORD *, _QWORD, void *, IUnknown **))(v13 + 56))(
                           v10,
                           phwnd,
                           v37,
                           v12,
                           v28,
                           &punkSite);
                if ( Window >= 0 )
                {
                  Window = AgileGitPtr::Initialize(
                             (CHostedFlow *)((char *)this + 88),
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
                        v21 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                        Window = CoCreateInstance(
                                   &CLSID_HostedApplicationActivationManager,
                                   0LL,
                                   1u,
                                   &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                   (LPVOID *)&v21);
                        if ( Window >= 0 )
                        {
                          Window = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))v21->__vftable[1].QueryInterface)(
                                     v21,
                                     &GUID_NULL,
                                     hWnd,
                                     2LL,
                                     0x1000000);
                          if ( Window >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v23 = 0LL;
                            IUnknown_SetSite(v21, (IUnknown *)this + 2);
                            v15 = v21;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                            v16 = v15->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
                            Window = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, const WCHAR *, PCWSTR, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, __int64 *))v16[1].Release)(
                                       v15,
                                       0LL,
                                       &Rect,
                                       a2,
                                       StringRawBuffer,
                                       a4,
                                       &v23);
                            IUnknown_SetSite(v21, 0LL);
                            if ( Window >= 0 )
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                         &v23,
                                         (__int64 *)this + 13);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                          }
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                        if ( Window >= 0 )
                        {
                          v27 = 0LL;
                          *(_QWORD *)&Rect.left = &v27;
                          v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&Rect);
                          Window = Microsoft::WRL::AsWeak<CHostedFlow>((__int64)this, v18);
                          if ( Window >= 0 )
                          {
                            Window = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 128LL))(
                                       *((_QWORD *)this + 13),
                                       v27);
                            if ( Window >= 0 )
                            {
                              *(_QWORD *)&Rect.left = 0LL;
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                         (_QWORD *)this + 13,
                                         (__int64 *)&Rect.left);
                              if ( Window >= 0 )
                              {
                                v26 = 0LL;
                                Window = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element **))(**(_QWORD **)&Rect.left
                                                                                                 + 24LL))(
                                           *(_QWORD *)&Rect.left,
                                           &v26);
                                if ( Window >= 0 )
                                {
                                  Window = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *, IUnknown **))punk->__vftable[2].Release)(
                                             punk,
                                             &v23,
                                             &v21);
                                  if ( Window >= 0 )
                                  {
                                    Window = GetScaleFactorForWindow(hWnd, &v24);
                                    if ( Window >= 0 )
                                    {
                                      Window = DirectUI::Element::SetWidth(v26, (int)v23 * v24 / 100);
                                      if ( Window >= 0 )
                                      {
                                        Window = DirectUI::Element::SetHeight(v26, (int)v21 * v24 / 100);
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
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Rect.left);
                            }
                          }
                          v19 = v27;
                          if ( v27 )
                          {
                            v27 = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                          }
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Window;
}
