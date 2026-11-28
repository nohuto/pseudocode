/*
 * XREFs of ?Solidify@GhostDivider@@UEAAXXZ @ 0x1802AC510
 * Callers:
 *     ?Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z @ 0x1802AC450 (-Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1802ABAE0 (-GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 */

void __fastcall GhostDivider::Solidify(GhostDivider *this)
{
  IPriviledgedPositioner *ptr; // rdi
  IApplicationView *v3; // rdx
  IPriviledgedPositioner_vtbl *v4; // rbx
  HWND PreviousWindow; // rax
  HRESULT v6; // eax
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_thumbnail; // r14
  Geometry::CSize m_size; // rbx
  ISwitchThumbnailFactory *v9; // rdi
  HRESULT v10; // eax
  IDCompThumbnail *v11; // rcx
  int cy; // edx
  IDCompThumbnail *v13; // rcx
  int cx; // r8d
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> thumbnail; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  ptr = this->m_priviledgedPositioner.ptr_;
  v3 = this->m_view.ptr_;
  this->m_solid = 1;
  v4 = ptr->__vftable;
  PreviousWindow = GhostDivider::GetPreviousWindow(this, v3);
  v6 = v4->InsertAfterWindow(ptr, this->_hwnd, PreviousWindow);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB2u, "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v6);
  p_m_thumbnail = &this->m_thumbnail;
  thumbnail.ptr_ = this->m_thumbnail.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&thumbnail);
  m_size = this->m_size;
  v9 = this->m_thumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_thumbnail);
  v10 = v9->CreateCustomPaintThumbnail(
          v9,
          0LL,
          m_size.tagSIZE,
          None,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          (void **)&this->m_thumbnail.ptr_);
  if ( v10 >= 0 )
  {
    v11 = p_m_thumbnail->ptr_;
    LODWORD(v15) = this->m_scaleFactor;
    v11->CustomPaint(
      v11,
      (void (__fastcall *)(HDC__ *, const tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_96edf2fb798d729d000c76ff579fff9f_,HDC__ *>,
      (__int64)&v15);
    cy = this->m_size.cy;
    v13 = p_m_thumbnail->ptr_;
    cx = this->m_size.cx;
    v15 = 0LL;
    v17[3] = cy;
    v17[0] = 0;
    v17[1] = 0;
    v17[2] = cx;
    v13->SetRect(v13, (const tagRECT *)v17, None, 0LL);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB5u, "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&thumbnail);
}
