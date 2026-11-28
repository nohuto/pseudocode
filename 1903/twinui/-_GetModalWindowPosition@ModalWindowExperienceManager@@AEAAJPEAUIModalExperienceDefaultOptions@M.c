/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802D3850
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D24B8 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18004CA24 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C53C4 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1802CB424 (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1802D36B0 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pDefaultOptions,
        ViewInfo *pViewInfo,
        bool useDefaults,
        tagRECT *pWindowPosition)
{
  DEVICE_SCALE_FACTOR scaleFactor; // r8d
  ModalWindowExperienceManager *v9; // rcx
  HRESULT DefaultWindowRelativeSize; // eax
  unsigned int v11; // ebx
  HRESULT (__fastcall *v12)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  int v13; // eax
  int v14; // ecx
  int ptr; // r12d
  int ptr_high; // r13d
  const char *v17; // r9
  __int32 v18; // ebx
  int v19; // esi
  int v20; // ecx
  int v21; // r8d
  Windows::Foundation::Point customRelativePosition; // [rsp+28h] [rbp-51h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper optionsPropertySetHelper; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v25; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> optionsAsPropertySet; // [rsp+40h] [rbp-39h]
  Windows::Foundation::Size customExperienceSize; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> defaultOptions; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> v29; // [rsp+58h] [rbp-21h] BYREF
  tagRECT *v30; // [rsp+60h] [rbp-19h]
  __m256i rcPosition; // [rsp+68h] [rbp-11h] OVERLAPPED BYREF
  int v32; // [rsp+88h] [rbp+Fh]
  int v33; // [rsp+8Ch] [rbp+13h]
  HSTRING__ *name; // [rsp+98h] [rbp+1Fh]
  void *retaddr; // [rsp+D0h] [rbp+57h]

  rcPosition.m256i_i64[0] = -2LL;
  v30 = pWindowPosition;
  v29.ptr_ = pDefaultOptions;
  if ( pDefaultOptions )
    pDefaultOptions->AddRef(pDefaultOptions);
  scaleFactor = pViewInfo->scaleFactor;
  LODWORD(optionsPropertySetHelper.m_propSet.ptr_) = 752 * scaleFactor / 100;
  HIDWORD(optionsPropertySetHelper.m_propSet.ptr_) = 768 * scaleFactor / 100;
  if ( pDefaultOptions->get_ExperienceDefaultSize(pDefaultOptions, (Windows::Foundation::Size *)&defaultOptions) >= 0 )
  {
    LODWORD(v25.ptr_) = pViewInfo->scaleFactor * (int)*(float *)&defaultOptions.ptr_ / 100;
    HIDWORD(v25.ptr_) = pViewInfo->scaleFactor * (int)*((float *)&defaultOptions.ptr_ + 1) / 100;
LABEL_8:
    optionsPropertySetHelper.m_propSet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v25.ptr_;
    goto LABEL_11;
  }
  if ( !useDefaults
    && pViewInfo->appFrameWrapper.ptr_->GetHostedRect(
         pViewInfo->appFrameWrapper.ptr_,
         (tagRECT *)&rcPosition.m256i_u64[3]) >= 0 )
  {
    LODWORD(v25.ptr_) = v32 - rcPosition.m256i_i32[6];
    HIDWORD(v25.ptr_) = v33 - rcPosition.m256i_i32[7];
    goto LABEL_8;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
                                v9,
                                pViewInfo,
                                (tagSIZE *)&optionsPropertySetHelper);
  v11 = DefaultWindowRelativeSize;
  if ( DefaultWindowRelativeSize >= 0 )
  {
LABEL_11:
    customExperienceSize = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
      &v29,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&customExperienceSize);
    v25.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)customExperienceSize;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    name = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&rcPosition.m256i_u64[3],
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
            name,
            v12,
            (unsigned __int8 *)&customRelativePosition + 1);
    v14 = BYTE1(customRelativePosition.X);
    if ( v13 < 0 )
      v14 = 0;
    LODWORD(optionsAsPropertySet.ptr_) = v14;
    name = 0LL;
    rcPosition.m256i_i64[1] = 0LL;
    ptr = (int)optionsPropertySetHelper.m_propSet.ptr_;
    rcPosition.m256i_u64[2] = (unsigned __int64)optionsPropertySetHelper.m_propSet.ptr_;
    ptr_high = HIDWORD(optionsPropertySetHelper.m_propSet.ptr_);
    if ( !GetWindowRect(pViewInfo->hwndOwner, (LPRECT)&rcPosition.m256i_u64[1]) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x857u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v17);
    v18 = 16 * pViewInfo->scaleFactor / 100;
    v19 = v18;
    LOBYTE(customRelativePosition.X) = 0;
    if ( pDefaultOptions->get_Centered(pDefaultOptions, (unsigned __int8 *)&customRelativePosition) >= 0
      && LOBYTE(customRelativePosition.X) )
    {
      v20 = rcPosition.m256i_i32[2];
      v18 = (rcPosition.m256i_i32[4] - rcPosition.m256i_i32[2] - ptr) / 2;
      v21 = rcPosition.m256i_i32[3];
      v19 = (rcPosition.m256i_i32[5] - rcPosition.m256i_i32[3] - ptr_high) / 2;
    }
    else if ( LOBYTE(optionsAsPropertySet.ptr_) )
    {
      v18 = 0;
      v19 = 0;
      v20 = rcPosition.m256i_i32[2];
      LODWORD(optionsPropertySetHelper.m_propSet.ptr_) = (unsigned int)(100
                                                                      * (rcPosition.m256i_i32[4]
                                                                       - rcPosition.m256i_i32[2]))
                                                       / pViewInfo->scaleFactor;
      v21 = rcPosition.m256i_i32[3];
      HIDWORD(optionsPropertySetHelper.m_propSet.ptr_) = (unsigned int)(100
                                                                      * (rcPosition.m256i_i32[5]
                                                                       - rcPosition.m256i_i32[3]))
                                                       / pViewInfo->scaleFactor;
      ptr_high = HIDWORD(optionsPropertySetHelper.m_propSet.ptr_);
      ptr = (int)optionsPropertySetHelper.m_propSet.ptr_;
    }
    else
    {
      if ( pDefaultOptions->get_RelativeTopCornerPosition(
             pDefaultOptions,
             (Windows::Foundation::Point *)&optionsPropertySetHelper) < 0 )
      {
        if ( !useDefaults && (int)ViewInfo::GetFrameRect(pViewInfo, (tagRECT *)&rcPosition.m256i_u64[3]) >= 0 )
        {
          v20 = rcPosition.m256i_i32[2];
          v18 = rcPosition.m256i_i32[6] - rcPosition.m256i_i32[2];
          v21 = rcPosition.m256i_i32[3];
          v19 = rcPosition.m256i_i32[7] - rcPosition.m256i_i32[3];
          goto LABEL_23;
        }
      }
      else
      {
        v18 = (int)*(float *)&optionsPropertySetHelper.m_propSet.ptr_;
        v19 = (int)*((float *)&optionsPropertySetHelper.m_propSet.ptr_ + 1);
      }
      v20 = rcPosition.m256i_i32[2];
      v21 = rcPosition.m256i_i32[3];
    }
LABEL_23:
    rcPosition.m256i_i32[3] = v19 + v21;
    rcPosition.m256i_i32[2] = v18 + v20;
    rcPosition.m256i_i32[4] = v18 + v20 + ptr;
    rcPosition.m256i_i32[5] = v19 + v21 + ptr_high;
    *v30 = *(tagRECT *)&rcPosition.m256i_u64[1];
    v11 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v25);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&customExperienceSize);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x84Bu,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    DefaultWindowRelativeSize);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v29);
  return v11;
}
