/*
 * XREFs of ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18047C53C
 * Callers:
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x18047CAD4 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18028C850 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x18047CBBC (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall TileIconLoader::PadWicBitmapIfRequired(
        TileIconLoader::GetIconParamsPriv *params,
        IWICBitmapSource *original,
        IWICBitmapSource **padded)
{
  IWICBitmapSource *v6; // rbx
  unsigned int cx; // r15d
  unsigned int cy; // r12d
  HRESULT v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // ecx
  HRESULT v13; // eax
  unsigned int v14; // edx
  IWICImagingFactory *ptr; // rdi
  HRESULT v16; // eax
  int Factory; // eax
  ID2D1Factory *v18; // rdi
  HRESULT v19; // eax
  unsigned int v20; // edx
  __int64 v21; // rcx
  WICBitmapDitherType v22; // r9d
  HRESULT v23; // eax
  IWICBitmapSource *v24; // rax
  HRESULT v25; // eax
  unsigned int v26; // edx
  Microsoft::WRL::ComPtr<ID2D1RenderTarget> renderTarget; // [rsp+40h] [rbp-99h] BYREF
  unsigned int innerWidth; // [rsp+48h] [rbp-91h] BYREF
  unsigned int innerHeight; // [rsp+4Ch] [rbp-8Dh] BYREF
  Microsoft::WRL::ComPtr<IWICBitmap> canvas; // [rsp+50h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<ID2D1Bitmap> iconAsD2D; // [rsp+58h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<ID2D1Factory> d2dFactory; // [rsp+60h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> tempBitmap; // [rsp+68h] [rbp-71h] BYREF
  unsigned int originalWidth; // [rsp+70h] [rbp-69h] BYREF
  unsigned int originalHeight; // [rsp+74h] [rbp-65h] BYREF
  D2D_RECT_F converted; // [rsp+78h] [rbp-61h] OVERLAPPED BYREF
  _GUID v38; // [rsp+90h] [rbp-49h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-39h]
  _GUID imagePixelFormat; // [rsp+B0h] [rbp-29h] BYREF
  D2D1_RENDER_TARGET_PROPERTIES props; // [rsp+C0h] [rbp-19h] BYREF
  D2D_RECT_F targetRect; // [rsp+E0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+138h] [rbp+5Fh]

  *padded = 0LL;
  tempBitmap.ptr_ = original;
  v6 = original;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tempBitmap);
  cx = params->TargetSize.cx;
  cy = params->TargetSize.cy;
  v9 = v6->GetSize(v6, &originalWidth, &originalHeight);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = originalWidth;
    if ( originalWidth <= cx )
    {
      v12 = originalHeight;
      if ( originalHeight <= cy )
      {
        innerWidth = originalWidth;
        innerHeight = originalHeight;
LABEL_12:
        if ( cx == v11 && cy == v12 )
        {
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tempBitmap);
          *padded = v6;
LABEL_41:
          v10 = 0;
          goto LABEL_42;
        }
        ptr = params->ImagingFactory.ptr_;
        canvas.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&canvas);
        v16 = ptr->CreateBitmap(ptr, cx, cy, &GUID_WICPixelFormat32bppPBGRA, WICBitmapCacheOnLoad, &canvas.ptr_);
        v10 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1FCu,
            "shell\\lib\\tileiconloader\\tileiconloader.cpp",
            v16);
LABEL_39:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&canvas);
          goto LABEL_42;
        }
        d2dFactory.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2dFactory);
        Factory = D2D1CreateFactory(
                    D2D1_FACTORY_TYPE_SINGLE_THREADED,
                    &GUID_06152247_6f50_465a_9245_118bfd3b6007,
                    0LL,
                    (void **)&d2dFactory.ptr_);
        v10 = Factory;
        if ( Factory < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1FFu,
            "shell\\lib\\tileiconloader\\tileiconloader.cpp",
            Factory);
LABEL_38:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2dFactory);
          goto LABEL_39;
        }
        *(_DWORD *)&v38.Data4[4] = 0;
        v39 = 0LL;
        v18 = d2dFactory.ptr_;
        *(_QWORD *)&converted.left = 0x100000057LL;
        *(_QWORD *)&v38.Data2 = 0x100000057LL;
        v38.Data1 = 0;
        *(_GUID *)&props.type = v38;
        renderTarget.ptr_ = 0LL;
        *(_QWORD *)&props.dpiY = 0LL;
        props.minLevel = D2D1_FEATURE_LEVEL_DEFAULT;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&renderTarget);
        v19 = v18->CreateWicBitmapRenderTarget(v18, canvas.ptr_, &props, &renderTarget.ptr_);
        v10 = v19;
        if ( v19 >= 0 )
        {
          *(_QWORD *)&imagePixelFormat.Data1 = 0LL;
          *(_QWORD *)imagePixelFormat.Data4 = 0LL;
          v19 = v6->GetPixelFormat(v6, &imagePixelFormat);
          v10 = v19;
          if ( v19 >= 0 )
          {
            v21 = *(_QWORD *)&imagePixelFormat.Data1 - *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1;
            if ( *(_QWORD *)&imagePixelFormat.Data1 == *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1 )
              v21 = *(_QWORD *)imagePixelFormat.Data4 - *(_QWORD *)GUID_WICPixelFormat32bppPBGRA.Data4;
            if ( v21 )
            {
              *(_QWORD *)&converted.left = 0LL;
              v38 = GUID_WICPixelFormat32bppPBGRA;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converted);
              v23 = ConvertWICBitmapPixelFormat(
                      params->ImagingFactory.ptr_,
                      v6,
                      &v38,
                      v22,
                      (IWICBitmapSource **)&converted);
              v10 = v23;
              if ( v23 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x20Cu,
                  "shell\\lib\\tileiconloader\\tileiconloader.cpp",
                  v23);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converted);
                goto LABEL_37;
              }
              v24 = v6;
              v6 = *(IWICBitmapSource **)&converted.left;
              tempBitmap.ptr_ = *(IWICBitmapSource **)&converted.left;
              *(_QWORD *)&converted.left = v24;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converted);
            }
            *(_QWORD *)&converted.left = 0x100000057LL;
            *(_QWORD *)&converted.right = 0x42C0000042C00000LL;
            iconAsD2D.ptr_ = 0LL;
            v38 = (_GUID)converted;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&iconAsD2D);
            v25 = renderTarget.ptr_->CreateBitmapFromWicBitmap(
                    renderTarget.ptr_,
                    v6,
                    (const D2D1_BITMAP_PROPERTIES *)&v38,
                    (ID2D1Bitmap **)&iconAsD2D);
            v10 = v25;
            if ( v25 >= 0 )
            {
              renderTarget.ptr_->BeginDraw(renderTarget.ptr_);
              v39 = 0LL;
              v38 = (_GUID)_xmm;
              renderTarget.ptr_->SetTransform(renderTarget.ptr_, (const D2D_MATRIX_3X2_F *)&v38);
              converted = (D2D_RECT_F)0LL;
              renderTarget.ptr_->Clear(renderTarget.ptr_, (const _D3DCOLORVALUE *)&converted);
              converted.left = (float)((cx - innerWidth) >> 1);
              converted.top = (float)((cy - innerHeight) >> 1);
              converted.right = (float)((innerWidth + cx) >> 1);
              converted.bottom = (float)((innerHeight + cy) >> 1);
              targetRect = converted;
              ((void (__fastcall *)(ID2D1RenderTarget *, ID2D1Bitmap *, D2D_RECT_F *))renderTarget.ptr_->DrawBitmap)(
                renderTarget.ptr_,
                iconAsD2D.ptr_,
                &targetRect);
              v25 = renderTarget.ptr_->EndDraw(renderTarget.ptr_, 0LL, 0LL);
              v10 = v25;
              if ( v25 >= 0 )
              {
                v25 = canvas.ptr_->QueryInterface(
                        canvas.ptr_,
                        &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                        (void **)padded);
                v10 = v25;
                if ( v25 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&iconAsD2D);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&renderTarget);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2dFactory);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&canvas);
                  goto LABEL_41;
                }
                v26 = 547;
              }
              else
              {
                v26 = 546;
              }
            }
            else
            {
              v26 = 532;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v26,
              "shell\\lib\\tileiconloader\\tileiconloader.cpp",
              v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&iconAsD2D);
            goto LABEL_37;
          }
          v20 = 519;
        }
        else
        {
          v20 = 515;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          v19);
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&renderTarget);
        goto LABEL_38;
      }
    }
    renderTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&renderTarget);
    v13 = TileIconLoader::ScaleWicBitmapIfRequired(params, original, 1, (IWICBitmapSource **)&renderTarget);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v6 = (IWICBitmapSource *)renderTarget.ptr_;
      v13 = ((__int64 (__fastcall *)(ID2D1RenderTarget *, unsigned int *, unsigned int *))renderTarget.ptr_->GetFactory)(
              renderTarget.ptr_,
              &innerWidth,
              &innerHeight);
      v10 = v13;
      if ( v13 >= 0 )
      {
        tempBitmap.ptr_ = v6;
        renderTarget.ptr_ = (ID2D1RenderTarget *)original;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&renderTarget);
        v12 = innerHeight;
        v11 = innerWidth;
        goto LABEL_12;
      }
      v14 = 492;
    }
    else
    {
      v14 = 490;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v14, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&renderTarget);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1DCu, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v9);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
  return v10;
}
