/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18010C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180090C40 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F85CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18010C860 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18010CA6C (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(__int64 a1, __int64 a2, __int64 a3, int a4, LONG *a5)
{
  HRESULT v9; // ebx
  LPVOID v10; // rbx
  struct IPopupWindow *v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rbx
  __int64 v15; // xmm1_8
  struct IPopupWindow *v17; // [rsp+30h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h] BYREF
  HWND hWnd[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v21[24]; // [rsp+58h] [rbp-9h]
  tagRECT Rect; // [rsp+70h] [rbp+Fh] BYREF

  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)(a1 + 24), a3);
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
            *((_OWORD *)v14 + 1) = *(_OWORD *)v21;
            *v14 = &off_180463CB8;
            v14[4] = v15;
          }
          v9 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD *))(*(_QWORD *)v11 + 168LL))(v11, v13);
          if ( v13 )
            (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
          if ( v9 >= 0 )
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)(a1 + 16), (__int64 *)&v17);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v9;
}
