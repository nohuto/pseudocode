/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x1800B5950
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180017944 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180053C5C (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A3FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1800B5F78 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1800B6158 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(__int64 a1, __int64 a2, __int64 a3, int a4, LONG *a5)
{
  HRESULT v9; // ebx
  LPVOID v10; // rbx
  struct IPopupWindow *v11; // rsi
  _QWORD *v12; // rax
  _OWORD *v13; // rdi
  _OWORD *v14; // rbx
  __int64 v15; // xmm1_8
  struct IPopupWindow *v17; // [rsp+30h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h] BYREF
  HWND hWnd[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v21[24]; // [rsp+58h] [rbp-9h]
  tagRECT Rect; // [rsp+70h] [rbp+Fh] BYREF

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)(a1 + 24),
    a3);
  ppv = 0LL;
  *(_DWORD *)(a1 + 32) = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v9 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 16LL);
    Rect.left = *a5;
    Rect.top = a5[1];
    Rect.right = a5[2];
    Rect.bottom = a5[3];
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect) )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a3 + 24LL))(
             a3,
             0LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v19) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 32LL))(v19, hWnd) >= 0
        && GetWindowRect(hWnd[0], &Rect) )
      {
        Rect.left += (Rect.right - Rect.left) / 2;
        Rect.right = Rect.left + 1;
        Rect.top += (Rect.bottom - Rect.top) / 2;
        Rect.bottom = Rect.top + 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    v17 = 0LL;
    v10 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, tagRECT *, __int64, struct IPopupWindow **))(*(_QWORD *)v10 + 48LL))(
           v10,
           a2,
           &Rect,
           1LL,
           &v17);
    if ( v9 >= 0 )
    {
      v9 = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)(a1 - 24), v17);
      if ( v9 >= 0 )
      {
        v9 = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)(a1 - 24), v17);
        if ( v9 >= 0 )
        {
          LODWORD(hWnd[1]) = 0;
          v11 = v17;
          hWnd[0] = (HWND)CAppCrusherPopup::OnDismiss;
          *(_QWORD *)v21 = a1 - 24;
          *(_OWORD *)&v21[8] = *(_OWORD *)hWnd;
          v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v13 = 0LL;
          v14 = v12;
          if ( v12 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v12);
            v13 = v14;
            v15 = *(_QWORD *)&v21[16];
            v14[1] = *(_OWORD *)v21;
            *(_QWORD *)v14 = &off_180423C18;
            *((_QWORD *)v14 + 4) = v15;
            v14 = 0LL;
          }
          if ( v14 )
            operator delete(v14);
          v9 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _OWORD *))(*(_QWORD *)v11 + 168LL))(v11, v13);
          if ( v13 )
            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( v9 >= 0 )
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(a1 + 16, &v17);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v9;
}
