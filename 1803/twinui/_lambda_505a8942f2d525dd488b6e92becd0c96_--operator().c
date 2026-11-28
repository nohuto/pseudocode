/*
 * XREFs of _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x180168858
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_505a8942f2d525dd488b6e92becd0c96___::Run @ 0x18016B000 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_505a8942f2d525dd488b6e92becd0c96___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1CExecuteItemFromImmersiveApp@@QEAA@XZ @ 0x1800DE54C (--1CExecuteItemFromImmersiveApp@@QEAA@XZ.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800E9BA4 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x18016B1DC (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x18016B290 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x18016BAF8 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x180173344 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803B0CD4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803B0D64 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803B0DB0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1803C3D90 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1803C3EA4 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall lambda_505a8942f2d525dd488b6e92becd0c96_::operator()(__int64 a1)
{
  HRESULT v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  struct IUnknown *v6; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  struct IUnknown *v8; // rcx
  int v9; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v10; // rax
  HSTRING *v11; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[176]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[48]; // [rsp+F0h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = SHCreateItemFromParsingName(*(PCWSTR *)(a1 + 16), 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 < 0 )
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
    if ( IsWindow(*(HWND *)(a1 + 56)) )
      v9 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
             (CExecuteItem *)v15,
             0,
             *(_DWORD *)(a1 + 48),
             *(_QWORD *)(a1 + 80),
             *(_QWORD *)(a1 + 56),
             0LL);
    else
      v9 = CExecuteItemFromImmersiveApp::SetSiteForImmersive(v15);
    v2 = v9;
    if ( v9 >= 0 )
      v2 = CExecuteItem::Execute((CExecuteItem *)v15);
    CExecuteItemFromImmersiveApp::~CExecuteItemFromImmersiveApp((CExecuteItemFromImmersiveApp *)v15);
    goto LABEL_19;
  }
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                           v8,
                                           *(HWND *)(a1 + 56),
                                           (struct IShellItem *)ppv,
                                           (struct IUnknown **)&string);
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
LABEL_6:
    CExecuteItem::CExecuteItem((CExecuteItem *)v15, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                           v6,
                                           *(HWND *)(a1 + 56),
                                           *(HWND *)(a1 + 64),
                                           (struct IUnknown **)&string);
LABEL_7:
    v2 = ConnectedSearchResultsLauncherMode;
    if ( ConnectedSearchResultsLauncherMode >= 0 )
    {
      SafeRelease<IShellItemArray>(v16);
      if ( string )
        (**(void (__fastcall ***)(HSTRING, GUID *, _BYTE *))string)(
          string,
          &GUID_00000000_0000_0000_c000_000000000046,
          v16);
      v2 = CExecuteItem::Execute((CExecuteItem *)v15);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v15);
  }
LABEL_19:
  if ( v2 >= 0 )
  {
    string = 0LL;
    if ( *(_BYTE *)(a1 + 8) )
    {
      WindowsDeleteString(0LL);
      v10 = *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1;
      string = 0LL;
      if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                  *((HSTRING *)v10 + 15),
                  (HSTRING)&string,
                  v11) >= 0 )
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
          *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1,
          string);
    }
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1);
    WindowsDeleteString(string);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
