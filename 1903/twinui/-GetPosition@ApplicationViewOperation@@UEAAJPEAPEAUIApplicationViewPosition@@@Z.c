/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x18012B0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801293A8 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180129460 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 */

__int64 __fastcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        IApplicationViewPosition **ppPosition)
{
  Microsoft::WRL::ComPtr<IApplicationViewPosition> *p_m_position; // rdi
  bool m_isRestoreRectSet; // al
  unsigned int v7; // edx
  HRESULT v8; // ebx
  ARRANGEMENT_BASED_VIEW_STATE_OPTIONS *p_m_abvsOptions; // r14
  ARRANGEMENT_BASED_VIEW_STATE m_arrangeState; // ecx
  tagRECT desiredRect; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *ppPosition = 0LL;
  p_m_position = &this->m_position;
  if ( !this->m_position.ptr_ )
  {
    m_isRestoreRectSet = this->m_isRestoreRectSet;
    if ( !m_isRestoreRectSet && this->m_arrangeState == ABVS_INVALID )
      return 2147943568LL;
    if ( this->m_dwSnapOptions && this->m_arrangeState != ABVS_SNAPPED )
    {
      v7 = 61;
LABEL_8:
      v8 = -2147024809;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "internal\\onecoreuapshell\\private\\inc\\applicationviewoperationhelpers.h",
        v8);
      return (unsigned int)v8;
    }
    p_m_abvsOptions = &this->m_abvsOptions;
    if ( this->m_abvsOptions && this->m_arrangeState == ABVS_INVALID )
    {
      v7 = 65;
      goto LABEL_8;
    }
    m_arrangeState = this->m_arrangeState;
    if ( m_arrangeState )
    {
      *(_QWORD *)&desiredRect.left = 0LL;
      *(_QWORD *)&desiredRect.right = 0LL;
      if ( m_isRestoreRectSet )
      {
        if ( (unsigned int)(m_arrangeState - 3) > 1 )
        {
          v7 = 73;
          goto LABEL_8;
        }
        desiredRect = this->m_restoreRect;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_position);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
             &p_m_position->ptr_,
             &desiredRect,
             &this->m_arrangeState,
             &this->m_dwSnapOptions,
             p_m_abvsOptions);
      if ( v8 < 0 )
      {
        v7 = 76;
        goto LABEL_9;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_position);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
             (Microsoft::WRL::FtmBase **)p_m_position,
             &this->m_restoreRect);
      if ( v8 < 0 )
      {
        v7 = 81;
        goto LABEL_9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)p_m_position);
  *ppPosition = p_m_position->ptr_;
  return 0LL;
}
