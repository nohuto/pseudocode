/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803D0C30
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803D2670 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180113BB8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803D3CD8 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(ShellMRTHelper::MRTHelperBase *this)
{
  Microsoft::WRL::ComPtr<IResourceMap> *p_m_resourceMap; // r14
  int Instance; // ebx
  unsigned int v4; // edx
  __int64 result; // rax
  wchar_t *pszStringData; // rcx
  int v7; // eax
  IMrtResourceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<IResourceContext> *p_m_resourceContext; // rsi
  IMrtResourceManager *v10; // rbx
  RESOURCE_SCALE v11; // eax
  __int64 v12; // r9
  __int64 v13; // r8
  ShellMRTHelper::Theme m_mrtTheme; // ecx
  __int32 v15; // ecx
  const wchar_t *v16; // r8
  ShellMRTHelper::AlternateForm m_alternateForm; // ecx
  __int32 v18; // ecx
  const wchar_t *v19; // rdx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > resourceFilePath; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  p_m_resourceMap = &this->m_resourceMap;
  if ( this->m_resourceMap.ptr_ )
    return 0LL;
  if ( !this->m_packageFullNameSet && !this->m_packagePathSet )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x8Eu,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h");
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)&this->m_resourceManager.ptr_);
  if ( Instance < 0 )
  {
    v4 = 144;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      Instance);
    return (unsigned int)Instance;
  }
  if ( !this->m_packageFullNameSet )
  {
    memset(&resourceFilePath, 0, sizeof(resourceFilePath));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&resourceFilePath);
    pszStringData = this->m_packagePath._pszStringData;
    resourceFilePath._cchStringData = -1LL;
    resourceFilePath._cchStringDataCapacity = -1LL;
    v7 = PathAllocCombine(pszStringData, L"resources.pri", 0, &resourceFilePath._pszStringData);
    Instance = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x99u,
        "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
        v7);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&resourceFilePath);
      return (unsigned int)Instance;
    }
    Instance = this->m_resourceManager.ptr_->InitializeForFile(
                 this->m_resourceManager.ptr_,
                 resourceFilePath._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&resourceFilePath);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    goto LABEL_15;
  }
  result = ((__int64 (__fastcall *)(IMrtResourceManager *, wchar_t *))this->m_resourceManager.ptr_->InitializeForPackage)(
             this->m_resourceManager.ptr_,
             this->m_packageFullName._pszStringData);
  if ( (int)result >= 0 )
  {
LABEL_15:
    ptr = this->m_resourceManager.ptr_;
    p_m_resourceContext = &this->m_resourceContext;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_resourceContext);
    Instance = ptr->GetDefaultContext(
                 ptr,
                 &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                 (void **)&this->m_resourceContext.ptr_);
    if ( Instance < 0 )
    {
      v4 = 156;
      goto LABEL_7;
    }
    v10 = this->m_resourceManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_resourceMap);
    Instance = v10->GetMainResourceMap(v10, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, (void **)&p_m_resourceMap->ptr_);
    if ( Instance < 0 )
    {
      v4 = 157;
      goto LABEL_7;
    }
    if ( *(_WORD *)&this->m_scaleFactorSet )
    {
      if ( this->m_targetSizeSet )
      {
        Instance = p_m_resourceContext->ptr_->SetTargetSize(p_m_resourceContext->ptr_, this->m_targetSize);
        if ( Instance < 0 )
        {
          v4 = 163;
          goto LABEL_7;
        }
      }
      else
      {
        v11 = ShellMRTHelper::Common::ScaleFactorToResourceScale(this->m_scaleFactor);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v12 + 120))(v13, (unsigned int)v11);
        if ( Instance < 0 )
        {
          v4 = 167;
          goto LABEL_7;
        }
      }
    }
    if ( this->m_contrastSet )
    {
      Instance = p_m_resourceContext->ptr_->SetContrast(p_m_resourceContext->ptr_, this->m_mrtContrast);
      if ( Instance < 0 )
      {
        v4 = 173;
        goto LABEL_7;
      }
    }
    m_mrtTheme = this->m_mrtTheme;
    if ( m_mrtTheme )
    {
      v15 = m_mrtTheme - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            0xBDu,
            "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
            -2147418113);
          __debugbreak();
        }
        v16 = L"light";
      }
      else
      {
        v16 = L"dark";
      }
      Instance = p_m_resourceContext->ptr_->SetQualifierValue(p_m_resourceContext->ptr_, L"Theme", v16);
      if ( Instance < 0 )
      {
        v4 = 194;
        goto LABEL_7;
      }
    }
    m_alternateForm = this->m_alternateForm;
    if ( m_alternateForm )
    {
      v18 = m_alternateForm - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            0xD3u,
            "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
            -2147418113);
          __debugbreak();
        }
        v19 = L"lightunplated";
      }
      else
      {
        v19 = L"unplated";
      }
      Instance = p_m_resourceContext->ptr_->SetAlternateForm(p_m_resourceContext->ptr_, v19);
      if ( Instance < 0 )
      {
        v4 = 216;
        goto LABEL_7;
      }
    }
    return 0LL;
  }
  return result;
}
