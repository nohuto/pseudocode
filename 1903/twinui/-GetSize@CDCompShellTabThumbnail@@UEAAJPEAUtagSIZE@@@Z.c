/*
 * XREFs of ?GetSize@CDCompShellTabThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x1801EC540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801EC4BC (-GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompShellTabThumbnail::GetSize(CDCompShellTabThumbnail *this, tagSIZE *thumbnailSize)
{
  void *v4; // rax
  HRESULT ThumbnailSourceSize; // ebx
  unsigned int v6; // edx
  ITabControllerInternal *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::UI::Composition::IVisual> visual; // [rsp+50h] [rbp+20h] BYREF
  Windows::Foundation::Numerics::Vector2 visualSize; // [rsp+58h] [rbp+28h] BYREF
  tagSIZE v14; // [rsp+60h] [rbp+30h]

  *thumbnailSize = 0LL;
  if ( this->m_controller.ptr_ )
  {
    v4 = (void *)(*(__int64 (__fastcall **)(long double *))(*(_QWORD *)&this->_scale[0] + 24LL))(this->_scale);
    if ( !v4 )
    {
      visual.ptr_ = 0LL;
      ptr = this->m_controller.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visual);
      v9 = ((__int64 (__fastcall *)(ITabControllerInternal *, Microsoft::WRL::ComPtr<Windows::UI::Composition::IVisual> *))ptr->__vftable[1].GetTabThumbnailVisualAsync)(
             ptr,
             &visual);
      ThumbnailSourceSize = v9;
      if ( v9 >= 0 )
      {
        v9 = visual.ptr_->get_Size(visual.ptr_, &visualSize);
        ThumbnailSourceSize = v9;
        if ( v9 >= 0 )
        {
          v14.cx = (int)visualSize.X;
          v14.cy = (int)visualSize.Y;
          *thumbnailSize = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visual);
          return 0LL;
        }
        v10 = 2364;
      }
      else
      {
        v10 = 2361;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&visual);
      return (unsigned int)ThumbnailSourceSize;
    }
    ThumbnailSourceSize = DwmQueryThumbnailSourceSize(v4, thumbnailSize);
    if ( ThumbnailSourceSize < 0 )
    {
      v6 = 2355;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        ThumbnailSourceSize);
      return (unsigned int)ThumbnailSourceSize;
    }
  }
  else
  {
    ThumbnailSourceSize = CDCompShellTabThumbnail::GetSize(
                            (CDCompShellTabThumbnail *)((char *)this - 24),
                            0LL,
                            0LL,
                            thumbnailSize);
    if ( ThumbnailSourceSize < 0 )
    {
      v6 = 2372;
      goto LABEL_5;
    }
  }
  return 0LL;
}
