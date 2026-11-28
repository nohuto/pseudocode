/*
 * XREFs of ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x18015EF78
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180151D9C (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004F3D8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155BDC (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?CloneUri@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801577F4 (-CloneUri@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeCl.c)
 *     ?GetParentLifetime@CCachedLaunchUriRequest@@AEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18015A58C (-GetParentLifetime@CCachedLaunchUriRequest@@AEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedLaunchUriRequest::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 *ParentLifetime; // rax
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  char *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  const char *v17; // r9
  __int64 result; // rax
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+28h] [rbp-30h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h] BYREF
  __int64 v22[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING v24; // [rsp+70h] [rbp+18h] BYREF

  v24 = a3;
  v22[1] = -2LL;
  try
  {
    v20 = 0LL;
    if ( *(_BYTE *)(a4 + 1) )
    {
      ParentLifetime = CCachedLaunchUriRequest::GetParentLifetime(a1, &v19);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(&v20, ParentLifetime);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 80), &v24);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE0,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v10);
    v11 = CloneUri(&v21, a2);
    v12 = 0LL;
    v19 = 0LL;
    if ( &v19 != v11 )
    {
      v19 = *v11;
      *v11 = 0LL;
      v12 = v19;
    }
    v19 = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(a1 + 112) = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    *(_DWORD *)(a1 + 88) = *(_DWORD *)a4;
    *(_BYTE *)(a1 + 92) = *(_BYTE *)(a4 + 4);
    v13 = *a5;
    *a5 = 0LL;
    v14 = *(char **)(a1 + 96);
    *(_QWORD *)(a1 + 96) = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    *(_QWORD *)(a1 + 96) = v13;
    v15 = *(_QWORD *)(a1 + 104);
    v16 = a6;
    if ( v15 != a6 )
    {
      if ( a6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
        v15 = *(_QWORD *)(a1 + 104);
      }
      v22[0] = v15;
      *(_QWORD *)(a1 + 104) = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=((__int64 *)(a1 + 136), &v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEA,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v17);
  }
  return result;
}
