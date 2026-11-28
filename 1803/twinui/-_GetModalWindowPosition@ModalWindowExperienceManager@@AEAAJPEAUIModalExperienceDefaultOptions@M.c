/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802489BC
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802476D4 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18003BB34 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180096140 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18023A5E8 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1802402DC (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?PhysicalPixelToRelative@ViewInfo@@QEBAJJ@Z @ 0x18024270C (-PhysicalPixelToRelative@ViewInfo@@QEBAJJ@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x180248830 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a2,
        const struct ViewInfo *a3,
        char a4,
        struct tagRECT *a5)
{
  int v8; // r8d
  ModalWindowExperienceManager *v9; // rcx
  int DefaultWindowRelativeSize; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  int v13; // eax
  int v14; // ecx
  LONG cx; // r12d
  LONG cy; // r13d
  const char *v17; // r9
  int v18; // ebx
  LONG v19; // esi
  LONG left; // r8d
  LONG top; // r9d
  ViewInfo *v22; // rcx
  char v24; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v25[7]; // [rsp+29h] [rbp-50h] BYREF
  struct tagSIZE v26; // [rsp+30h] [rbp-49h] BYREF
  struct tagSIZE v27; // [rsp+38h] [rbp-41h] BYREF
  int v28; // [rsp+40h] [rbp-39h]
  struct tagSIZE v29; // [rsp+48h] [rbp-31h] BYREF
  float v30[2]; // [rsp+50h] [rbp-29h] BYREF
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v31; // [rsp+58h] [rbp-21h] BYREF
  tagRECT *v32; // [rsp+60h] [rbp-19h]
  __int64 v33; // [rsp+68h] [rbp-11h]
  tagRECT Rect; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v36; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v33 = -2LL;
  v32 = a5;
  v31 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = *((_DWORD *)a3 + 24);
  v26.cx = 752 * v8 / 100;
  v26.cy = 768 * v8 / 100;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v30) >= 0 )
  {
    v27.cx = *((_DWORD *)a3 + 24) * (int)v30[0] / 100;
    v27.cy = *((_DWORD *)a3 + 24) * (int)v30[1] / 100;
LABEL_8:
    v26 = v27;
    goto LABEL_11;
  }
  if ( !a4
    && (*(int (__fastcall **)(_QWORD, HSTRING_HEADER *))(**((_QWORD **)a3 + 1) + 56LL))(
         *((_QWORD *)a3 + 1),
         &hstringHeader) >= 0 )
  {
    v27.cx = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
    v27.cy = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
    goto LABEL_8;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(v9, a3, &v26);
  v11 = DefaultWindowRelativeSize;
  if ( DefaultWindowRelativeSize >= 0 )
  {
LABEL_11:
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
      &v31,
      (__int64 *)&v29);
    v27 = v29;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v27,
            v36,
            v12,
            v25);
    v14 = v25[0];
    if ( v13 < 0 )
      v14 = 0;
    v28 = v14;
    v36 = 0LL;
    *(_QWORD *)&Rect.left = 0LL;
    cx = v26.cx;
    *(struct tagSIZE *)&Rect.right = v26;
    cy = v26.cy;
    if ( !GetWindowRect(*((HWND *)a3 + 5), &Rect) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x772,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v17);
    v18 = 16 * *((_DWORD *)a3 + 24) / 100;
    v19 = v18;
    v24 = 0;
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, char *))(*(_QWORD *)a2 + 88LL))(
           a2,
           &v24) >= 0
      && v24 )
    {
      left = Rect.left;
      v18 = (Rect.right - Rect.left - cx) / 2;
      top = Rect.top;
      v19 = (Rect.bottom - Rect.top - cy) / 2;
    }
    else if ( (_BYTE)v28 )
    {
      v18 = 0;
      v19 = 0;
      v26.cx = ViewInfo::PhysicalPixelToRelative(a3, Rect.right - Rect.left);
      v26.cy = ViewInfo::PhysicalPixelToRelative(v22, Rect.bottom - Rect.top);
      cy = v26.cy;
      cx = v26.cx;
    }
    else
    {
      if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, struct tagSIZE *))(*(_QWORD *)a2 + 72LL))(
             a2,
             &v26) < 0 )
      {
        if ( !a4 && (int)ViewInfo::GetFrameRect(a3, (struct tagRECT *)&hstringHeader) >= 0 )
        {
          left = Rect.left;
          v18 = LODWORD(hstringHeader.Reserved.Reserved1) - Rect.left;
          top = Rect.top;
          v19 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] - Rect.top;
          goto LABEL_23;
        }
      }
      else
      {
        v18 = (int)*(float *)&v26.cx;
        v19 = (int)*(float *)&v26.cy;
      }
      left = Rect.left;
      top = Rect.top;
    }
LABEL_23:
    Rect.top = v19 + top;
    Rect.left = v18 + left;
    Rect.right = v18 + left + cx;
    Rect.bottom = v19 + top + cy;
    *v32 = Rect;
    v11 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1894LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)DefaultWindowRelativeSize);
LABEL_24:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v31);
  return v11;
}
