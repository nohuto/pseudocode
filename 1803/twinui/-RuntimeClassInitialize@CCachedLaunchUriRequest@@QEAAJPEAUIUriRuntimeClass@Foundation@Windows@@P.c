/*
 * XREFs of ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1800E9144
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1800D96E8 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800DE858 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?CloneUri@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800E1164 (-CloneUri@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeCl.c)
 *     ?GetParentLifetime@CCachedLaunchUriRequest@@AEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800E3D80 (-GetParentLifetime@CCachedLaunchUriRequest@@AEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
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
      Microsoft::WRL::ComPtr<IUnknown>::operator=(&v20, ParentLifetime);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    }
    v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 80), &v24);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        119LL,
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
    v19 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)(a1 + 120) = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    *(_DWORD *)(a1 + 96) = *(_DWORD *)a4;
    *(_BYTE *)(a1 + 100) = *(_BYTE *)(a4 + 4);
    v13 = *a5;
    *a5 = 0LL;
    v14 = *(char **)(a1 + 104);
    *(_QWORD *)(a1 + 104) = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    *(_QWORD *)(a1 + 104) = v13;
    v15 = *(_QWORD *)(a1 + 112);
    v16 = a6;
    if ( v15 != a6 )
    {
      if ( a6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
        v15 = *(_QWORD *)(a1 + 112);
      }
      v22[0] = v15;
      *(_QWORD *)(a1 + 112) = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(a1 + 128), &v20);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x81,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v17);
  }
  return result;
}
