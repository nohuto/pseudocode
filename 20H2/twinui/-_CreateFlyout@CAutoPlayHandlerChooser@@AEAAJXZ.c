/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x180152610
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180153214 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18000CB70 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18014E7A8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x180152068 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  __int64 **v5; // r14
  __int64 *v6; // r15
  __int64 v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v12; // rax
  __int128 v14; // [rsp+30h] [rbp-10h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  struct tagPOINT v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &v16);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v5 = (__int64 **)((char *)this + 208);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26);
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct tagPOINT *, char *))(*(_QWORD *)v4 + 64LL))(
               v4,
               0LL,
               &v16,
               (char *)this + 208);
        if ( v3 >= 0 )
        {
          v6 = *v5;
          v7 = 0LL;
          *(_QWORD *)&v14 = this;
          *((_QWORD *)&v14 + 1) = CAutoPlayHandlerChooser::OnDismiss;
          v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v8;
          if ( v8 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v8);
            v7 = (__int64)v9;
            *v9 = &off_180451950;
            *((_OWORD *)v9 + 1) = v14;
          }
          v10 = *v6;
          v17 = v7;
          v3 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v10 + 168))(v6, v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v5 + 344))(*v5, *((_QWORD *)this + 29));
            if ( v3 >= 0 )
            {
              Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 29));
              v12 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
              if ( v12 )
              {
                v3 = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v12, 0);
              }
              else
              {
                v3 = -2147418113;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
