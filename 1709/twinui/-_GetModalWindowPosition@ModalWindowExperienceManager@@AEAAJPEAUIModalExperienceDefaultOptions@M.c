/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802DEC84
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802DDAB8 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1802D7E7C (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1802DEA90 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  float X; // r15d
  float Y; // r12d
  const char *v14; // r9
  __int32 v15; // ebx
  int v16; // esi
  int left; // ecx
  int top; // r8d
  unsigned __int8 isCentered[8]; // [rsp+20h] [rbp-60h] BYREF
  Windows::Foundation::Point customRelativePosition; // [rsp+28h] [rbp-58h] BYREF
  Windows::Foundation::Size customExperienceSize; // [rsp+30h] [rbp-50h] BYREF
  tagRECT *v23; // [rsp+38h] [rbp-48h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> defaultOptions; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  tagRECT rcPosition; // [rsp+50h] [rbp-30h] BYREF
  tagRECT frameRect; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v25 = -2LL;
  v23 = pWindowPosition;
  defaultOptions.ptr_ = pDefaultOptions;
  if ( pDefaultOptions )
    pDefaultOptions->AddRef(pDefaultOptions);
  scaleFactor = pViewInfo->scaleFactor;
  LODWORD(customRelativePosition.X) = 752 * scaleFactor / 100;
  LODWORD(customRelativePosition.Y) = 768 * scaleFactor / 100;
  if ( pDefaultOptions->get_ExperienceDefaultSize(pDefaultOptions, &customExperienceSize) >= 0 )
  {
    LODWORD(customRelativePosition.X) = pViewInfo->scaleFactor * (int)customExperienceSize.Width / 100;
    LODWORD(customRelativePosition.Y) = pViewInfo->scaleFactor * (int)customExperienceSize.Height / 100;
    goto LABEL_11;
  }
  if ( !useDefaults && pViewInfo->appFrameWrapper.ptr_->GetHostedRect(pViewInfo->appFrameWrapper.ptr_, &frameRect) >= 0 )
  {
    LODWORD(customRelativePosition.X) = frameRect.right - frameRect.left;
    LODWORD(customRelativePosition.Y) = frameRect.bottom - frameRect.top;
LABEL_11:
    rcPosition.left = 0;
    rcPosition.top = 0;
    X = customRelativePosition.X;
    *(Windows::Foundation::Point *)&rcPosition.right = customRelativePosition;
    Y = customRelativePosition.Y;
    if ( !GetWindowRect(pViewInfo->hwndOwner, &rcPosition) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x764u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v14);
    v15 = 16 * pViewInfo->scaleFactor / 100;
    v16 = v15;
    isCentered[0] = 0;
    if ( pDefaultOptions->get_Centered(pDefaultOptions, isCentered) >= 0 && isCentered[0] )
    {
      left = rcPosition.left;
      v15 = (rcPosition.right - rcPosition.left - LODWORD(X)) / 2;
      top = rcPosition.top;
      v16 = (rcPosition.bottom - rcPosition.top - LODWORD(Y)) / 2;
LABEL_22:
      rcPosition.top = v16 + top;
      rcPosition.left = v15 + left;
      rcPosition.right = v15 + left + LODWORD(X);
      rcPosition.bottom = v16 + top + LODWORD(Y);
      *v23 = rcPosition;
      v11 = 0;
      goto LABEL_23;
    }
    if ( pDefaultOptions->get_RelativeTopCornerPosition(pDefaultOptions, &customRelativePosition) < 0 )
    {
      if ( !useDefaults && (int)ViewInfo::GetFrameRect(pViewInfo, &frameRect) >= 0 )
      {
        left = rcPosition.left;
        v15 = frameRect.left - rcPosition.left;
        top = rcPosition.top;
        v16 = frameRect.top - rcPosition.top;
        goto LABEL_22;
      }
    }
    else
    {
      v15 = (int)customRelativePosition.X;
      v16 = (int)customRelativePosition.Y;
    }
    left = rcPosition.left;
    top = rcPosition.top;
    goto LABEL_22;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
                                v9,
                                pViewInfo,
                                (tagSIZE *)&customRelativePosition);
  v11 = DefaultWindowRelativeSize;
  if ( DefaultWindowRelativeSize >= 0 )
    goto LABEL_11;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x75Du,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    DefaultWindowRelativeSize);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&defaultOptions);
  return v11;
}
