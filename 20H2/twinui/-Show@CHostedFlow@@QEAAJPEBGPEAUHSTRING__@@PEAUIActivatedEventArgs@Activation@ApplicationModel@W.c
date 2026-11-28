/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011C9C8
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18011C050 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180085D20 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011B360 (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011B3A4 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x18011B488 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18011CFD0 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CHostedFlow::Show(
        CHostedFlow *this,
        const WCHAR *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *pUnk)
{
  IAgileReference *v5; // rax
  int AgileReference; // ebx
  __int64 v11; // rcx
  IAgileReference *v12; // rdx
  LPVOID v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // r8
  IAgileReference *v16; // rax
  __int64 v17; // rcx
  IAgileReference *v18; // rdx
  IAgileReference *v19; // rdi
  IAgileReference_vtbl *v20; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v22; // rax
  IAgileReference *v24; // [rsp+40h] [rbp-81h] BYREF
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-79h] BYREF
  __int64 v26; // [rsp+50h] [rbp-71h] BYREF
  int v27; // [rsp+58h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-61h] BYREF
  tagRECT *p_Rect; // [rsp+68h] [rbp-59h] BYREF
  DirectUI::Element *v30; // [rsp+70h] [rbp-51h] BYREF
  void *v31; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-41h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  float v35; // [rsp+98h] [rbp-29h] BYREF
  float v36; // [rsp+9Ch] [rbp-25h]
  float v37; // [rsp+A0h] [rbp-21h]
  float v38; // [rsp+A4h] [rbp-1Dh]
  tagRECT Rect; // [rsp+A8h] [rbp-19h] BYREF
  _DWORD v40[4]; // [rsp+B8h] [rbp-9h] BYREF

  v5 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
                       pUnk,
                       &ppAgileReference);
    v5 = ppAgileReference;
  }
  v11 = *((_QWORD *)this + 10);
  v12 = 0LL;
  ppAgileReference = 0LL;
  *((_QWORD *)this + 10) = v5;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v12 = ppAgileReference;
  }
  if ( v12 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v12->Release)(v12);
  }
  if ( AgileReference >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    AgileReference = CoCreateInstance(
                       &CLSID_PopupWindowFactory,
                       0LL,
                       1u,
                       &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                       &ppv);
    if ( AgileReference >= 0 )
    {
      AgileReference = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4096LL);
      if ( AgileReference >= 0 )
      {
        v31 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
        AgileReference = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           a2,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &v31);
        if ( AgileReference >= 0 )
        {
          AgileReference = ((__int64 (__fastcall *)(IUnknown *, float *))pUnk->__vftable[2].QueryInterface)(pUnk, &v35);
          if ( AgileReference >= 0 )
          {
            AgileReference = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))pUnk->__vftable[2].AddRef)(pUnk, &v32);
            if ( AgileReference >= 0 )
            {
              AgileReference = IUnknown_GetWindow(pUnk, &phwnd);
              if ( AgileReference >= 0 )
              {
                v13 = ppv;
                ppAgileReference = 0LL;
                v40[0] = (int)v35;
                v40[1] = (int)v36;
                v40[2] = (int)(float)(v37 + v35);
                v40[3] = (int)(float)(v38 + v36);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
                v14 = WinRtPlacementToFlyoutPlacement(v32);
                AgileReference = (*(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, _QWORD, void *, IAgileReference **))(v15 + 56))(
                                   v13,
                                   phwnd,
                                   v40,
                                   v14,
                                   v31,
                                   &ppAgileReference);
                if ( AgileReference >= 0 )
                {
                  v16 = 0LL;
                  v24 = 0LL;
                  AgileReference = 0;
                  if ( ppAgileReference )
                  {
                    AgileReference = RoGetAgileReference(
                                       AGILEREFERENCE_DEFAULT,
                                       &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                                       ppAgileReference,
                                       &v24);
                    v16 = v24;
                  }
                  v17 = *((_QWORD *)this + 11);
                  v18 = 0LL;
                  v24 = 0LL;
                  *((_QWORD *)this + 11) = v16;
                  if ( v17 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
                    v18 = v24;
                  }
                  if ( v18 )
                  {
                    v24 = 0LL;
                    ((void (__fastcall *)(IAgileReference *))v18->Release)(v18);
                  }
                  if ( AgileReference >= 0 )
                  {
                    AgileReference = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64))pUnk->__vftable[3].QueryInterface)(
                                       pUnk,
                                       ((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
                    if ( AgileReference >= 0 )
                    {
                      AgileReference = IUnknown_GetWindow(ppAgileReference, &hWnd);
                      if ( AgileReference >= 0 )
                      {
                        v24 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                        AgileReference = CoCreateInstance(
                                           &CLSID_HostedApplicationActivationManager,
                                           0LL,
                                           1u,
                                           &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                           (LPVOID *)&v24);
                        if ( AgileReference >= 0 )
                        {
                          AgileReference = ((__int64 (__fastcall *)(IAgileReference *, GUID *, HWND, __int64, int))v24->Resolve)(
                                             v24,
                                             &GUID_NULL,
                                             hWnd,
                                             2LL,
                                             0x1000000);
                          if ( AgileReference >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v26 = 0LL;
                            IUnknown_SetSite(v24, (IUnknown *)this + 2);
                            v19 = v24;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                            v20 = v19->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
                            AgileReference = ((__int64 (__fastcall *)(IAgileReference *, _QWORD, tagRECT *, const WCHAR *, PCWSTR, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, __int64 *))v20[1].AddRef)(
                                               v19,
                                               0LL,
                                               &Rect,
                                               a2,
                                               StringRawBuffer,
                                               a4,
                                               &v26);
                            IUnknown_SetSite(v24, 0LL);
                            if ( AgileReference >= 0 )
                              AgileReference = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                                 &v26,
                                                 (__int64 *)this + 13);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                          }
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                        if ( AgileReference >= 0 )
                        {
                          *(_QWORD *)&Rect.left = 0LL;
                          p_Rect = &Rect;
                          v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_Rect);
                          AgileReference = Microsoft::WRL::AsWeak<CHostedFlow>((__int64)this, v22);
                          if ( AgileReference >= 0 )
                          {
                            AgileReference = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 128LL))(
                                               *((_QWORD *)this + 13),
                                               *(_QWORD *)&Rect.left);
                            if ( AgileReference >= 0 )
                            {
                              p_Rect = 0LL;
                              AgileReference = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                                 (_QWORD *)this + 13,
                                                 (__int64 *)&p_Rect);
                              if ( AgileReference >= 0 )
                              {
                                v30 = 0LL;
                                AgileReference = (*(__int64 (__fastcall **)(tagRECT *, DirectUI::Element **))(*(_QWORD *)&p_Rect->left + 24LL))(
                                                   p_Rect,
                                                   &v30);
                                if ( AgileReference >= 0 )
                                {
                                  AgileReference = ((__int64 (__fastcall *)(IUnknown *, __int64 *, IAgileReference **))pUnk->__vftable[2].Release)(
                                                     pUnk,
                                                     &v26,
                                                     &v24);
                                  if ( AgileReference >= 0 )
                                  {
                                    AgileReference = GetScaleFactorForWindow(hWnd, &v27);
                                    if ( AgileReference >= 0 )
                                    {
                                      AgileReference = DirectUI::Element::SetWidth(v30, (int)v26 * v27 / 100);
                                      if ( AgileReference >= 0 )
                                      {
                                        AgileReference = DirectUI::Element::SetHeight(v30, (int)v24 * v27 / 100);
                                        if ( AgileReference >= 0 )
                                        {
                                          AgileReference = ((__int64 (__fastcall *)(IAgileReference *, DirectUI::Element *))ppAgileReference->__vftable[10].Resolve)(
                                                             ppAgileReference,
                                                             v30);
                                          if ( AgileReference >= 0 )
                                          {
                                            AgileReference = ((__int64 (__fastcall *)(IAgileReference *))ppAgileReference->__vftable[8].Release)(ppAgileReference);
                                            if ( AgileReference >= 0 )
                                            {
                                              IUnknown_SetSite(*((IUnknown **)this + 13), ppAgileReference);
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
                          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Rect.left);
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)AgileReference;
}
