/*
 * XREFs of ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180212CDC
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1802138D0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180011938 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004B508 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800515F4 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802103A8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d14133faddb8c28b80f2f473bceb745b___ @ 0x180210D14 (Windows--Internal--ComTaskPool--QueueTask__lambda_d14133faddb8c28b80f2f473bceb745b___.c)
 *     _lambda_d14133faddb8c28b80f2f473bceb745b_::_lambda_d14133faddb8c28b80f2f473bceb745b_ @ 0x180211B40 (_lambda_d14133faddb8c28b80f2f473bceb745b_--_lambda_d14133faddb8c28b80f2f473bceb745b_.c)
 *     _lambda_d14133faddb8c28b80f2f473bceb745b_::__lambda_d14133faddb8c28b80f2f473bceb745b_ @ 0x180211EAC (_lambda_d14133faddb8c28b80f2f473bceb745b_--__lambda_d14133faddb8c28b80f2f473bceb745b_.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180212150 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1802128A8 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?StartActivity@Launch@SingleViewExperienceTelemetry@@QEAAXPEBG0PEAX@Z @ 0x180213D18 (-StartActivity@Launch@SingleViewExperienceTelemetry@@QEAAXPEBG0PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSingleViewShellExperience::Launch(CSingleViewShellExperience *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ExperienceManagerUtils *v4; // rcx
  void *v5; // r14
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v7; // rbx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  HSTRING v14; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  char *v16; // [rsp+48h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B8h]
  int v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v19[352]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v17 = -2LL;
  v2 = 4LL;
  if ( dword_1805A0D40 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805A0D40);
    if ( dword_1805A0D40 == -1 )
    {
      dword_1805A0D44 = SHTaskPoolGetUniqueContext(v3);
      Init_thread_footer(&dword_1805A0D40);
    }
  }
  v4 = (ExperienceManagerUtils *)*((_QWORD *)this + 3);
  if ( v4 )
    v5 = (void *)ExperienceManagerUtils::WindowFromViewWrapper(
                   v4,
                   (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v2);
  else
    v5 = 0LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v7 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"Launch");
  *(_QWORD *)v18 = &SingleViewExperienceTelemetry::Launch::`vftable';
  SingleViewExperienceTelemetry::Launch::StartActivity(
    (SingleViewExperienceTelemetry::Launch *)v18,
    v7,
    StringRawBuffer,
    v5);
  v14 = *(HSTRING *)this;
  string = 0LL;
  LODWORD(v16) = Microsoft::WRL::Wrappers::HString::Set(&string, &v14);
  v8 = (int)v16;
  if ( (int)v16 >= 0 )
  {
    CSingleViewShellExperience::BoostPriority((__int64)this, 0);
    v14 = (HSTRING)*((_QWORD *)this + 12);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
    v9 = lambda_d14133faddb8c28b80f2f473bceb745b_::_lambda_d14133faddb8c28b80f2f473bceb745b_(
           (__int64)v19,
           &v14,
           (__int64)this,
           (const struct ExperienceManagerUtils::CopyableHString *)&string);
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_d14133faddb8c28b80f2f473bceb745b___(v11, v10, v12, v9);
    lambda_d14133faddb8c28b80f2f473bceb745b_::__lambda_d14133faddb8c28b80f2f473bceb745b_((__int64)v19);
    if ( v8 < 0 )
    {
      CSingleViewShellExperience::UnboostPriority((__int64)this, 0);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v16);
  }
  WindowsDeleteString(string);
  string = 0LL;
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)v18);
  return (unsigned int)v8;
}
