/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800FAFF8
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1800FBABC (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A3FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800F77A0 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1800FAAB0 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // r15
  _QWORD *v7; // rax
  _OWORD *v8; // rdi
  _OWORD *v9; // rbx
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v11; // rax
  __int128 v13; // [rsp+30h] [rbp-28h]
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  struct tagPOINT v15; // [rsp+70h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &v15);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v5 = (_QWORD *)((char *)this + 208);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct tagPOINT *, char *))(*(_QWORD *)v4 + 64LL))(
               v4,
               0LL,
               &v15,
               (char *)this + 208);
        if ( v3 >= 0 )
        {
          v6 = *v5;
          *((_QWORD *)&v13 + 1) = CAutoPlayHandlerChooser::OnDismiss;
          *(_QWORD *)&v13 = this;
          v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v8 = 0LL;
          v9 = v7;
          if ( v7 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v7);
            v8 = v9;
            *(_QWORD *)v9 = &off_18040F318;
            v9[1] = v13;
            v9 = 0LL;
          }
          if ( v9 )
            operator delete(v9);
          v3 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v6 + 168LL))(v6, v8);
          if ( v8 )
            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 344LL))(*v5, *((_QWORD *)this + 29));
            if ( v3 >= 0 )
            {
              Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 29));
              v11 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
              if ( v11 )
              {
                v3 = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v11, 0);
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
