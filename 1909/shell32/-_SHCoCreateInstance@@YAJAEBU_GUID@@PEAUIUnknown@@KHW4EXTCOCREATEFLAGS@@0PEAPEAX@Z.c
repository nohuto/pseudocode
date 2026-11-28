/*
 * XREFs of ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800964D8
 * Callers:
 *     SHExtCoCreateInstance @ 0x1800543E0 (SHExtCoCreateInstance.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x180067F78 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x180068270 (DCA_SHExtCoCreateInstance.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096D4C (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180198A00 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801A7930 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1801B03B4 (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x1801B89A4 (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1801BD214 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801DF230 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     SHSimulateDropOnClsid @ 0x1801F8980 (SHSimulateDropOnClsid.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18021BBA4 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     SHCoCreateInstanceWorker @ 0x180263750 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x1802637E0 (SHExtCoCreateInstanceCheckCategory.c)
 *     SHExtCoCreateInstanceString @ 0x180263908 (SHExtCoCreateInstanceString.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x180263984 (SHExtCoCreateLocalServerLowIL.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x18027CD08 (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x18027F8E0 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x180289E48 (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x18029B160 (-_OnUserProfileReset@@YAXXZ.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x1802C64A0 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x1802C9F20 (-_InitializeClient@CLayoutFolderCB@@IEAAJXZ.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x18030AC64 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1803164D0 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x180320D1C (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180324568 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18035A110 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BA0B0 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x1803D6A94 (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 *     ?GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D7430 (-GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExtendedPropertiesHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D7AE0 (-GetExtendedPropertiesHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803D8718 (-GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProvid.c)
 *     ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D9680 (-GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUriHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D9860 (-GetUriHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _anonymous_namespace_::_CreateInstanceStorageProviderHandler @ 0x1803DDF3C (_anonymous_namespace_--_CreateInstanceStorageProviderHandler.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485964 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180555C70 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180094084 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x180096754 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     DllGetClassObject @ 0x180099CE0 (DllGetClassObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x1802632B0 (-_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 */

__int64 __fastcall _SHCoCreateInstance(
        struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        int a4,
        unsigned int a5,
        IID *a6,
        LPVOID *a7)
{
  HRESULT ClassObject; // ebx
  unsigned int v11; // r9d
  _QWORD *pShimData; // rbx
  void (__fastcall *v13)(unsigned __int16 *, struct _GUID *, _QWORD, GUID *, LPVOID *); // rbx
  int v14; // r15d
  const WCHAR *FileNameW; // rax
  int v16; // r14d
  IID *v17; // r13
  int ShouldLoadShellExt; // eax
  DWORD v19; // r8d
  struct IUnknown *v20; // rsi
  unsigned int v22; // r9d
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  IID *riid; // [rsp+38h] [rbp-C8h]
  LPUNKNOWN pUnkOuter; // [rsp+40h] [rbp-C0h]
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v28[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v30[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  pUnkOuter = a2;
  *a7 = 0LL;
  riid = a6;
  ClassObject = -2147467259;
  if ( (int)SHStringFromGUIDW(a1, v28, 39LL) < 0 )
    return (unsigned int)ClassObject;
  v24 = 0;
  pszPath[0] = 0;
  if ( (a3 & 1) != 0 && (a5 & 1) == 0 )
  {
    *a7 = 0LL;
    ClassObject = DllGetClassObject(a1, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
    if ( ClassObject >= 0 )
    {
      pShimData = NtCurrentPeb()->pShimData;
      if ( pShimData )
        v13 = (void (__fastcall *)(unsigned __int16 *, struct _GUID *, _QWORD, GUID *, LPVOID *))pShimData[558];
      else
        v13 = 0LL;
      if ( v13 && _GetServerInfo(L"\\InProcServer32", a1, v30, v11, 0LL) >= 0 )
        v13(v30, a1, 0LL, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      ClassObject = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, IID *, LPVOID *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      a2,
                      a6,
                      a7);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( (int)(ClassObject + 0x80000000) < 0 || ClassObject == -2147467262 )
      return (unsigned int)ClassObject;
  }
  if ( (a3 & 0x17) == 1 )
  {
    v14 = 1;
    ClassObject = _GetServerInfo(L"\\InProcServer32", a1, pszPath, v11, &v24);
    goto LABEL_13;
  }
  v14 = 0;
  ClassObject = 1;
  if ( a4 && _GetServerInfo(L"\\InProcServer32", a1, pszPath, v11, 0LL) < 0 )
  {
    _GetServerInfo(L"\\LocalServer32", a1, pszPath, v22, 0LL);
LABEL_13:
    if ( ClassObject < 0 )
      return (unsigned int)ClassObject;
    if ( !ClassObject )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(FileNameW, L"shell32.dll") )
      {
        if ( (a5 & 1) != 0 )
          return (unsigned int)CoCreateInstance(a1, pUnkOuter, a3, a6, a7);
        else
          return (unsigned int)-2147221231;
      }
    }
  }
  v16 = 2;
  if ( a4 )
  {
    v17 = riid;
    ShouldLoadShellExt = _ShouldLoadShellExt(a1, v28, (__int128 *)riid, a3, a5, pszPath);
    v16 = ShouldLoadShellExt;
    if ( !ShouldLoadShellExt )
      return (unsigned int)-2147024891;
    if ( ShouldLoadShellExt == 1 )
    {
      a3 &= ~1u;
      if ( v14 )
        return (unsigned int)-2144926975;
    }
  }
  else
  {
    v17 = riid;
  }
  v19 = a3;
  v20 = pUnkOuter;
  ClassObject = CoCreateInstance(a1, pUnkOuter, v19, v17, a7);
  if ( ClassObject >= 0 )
    goto LABEL_21;
  if ( v16 == 1 && ClassObject == -2147221164 )
    return (unsigned int)-2144926975;
  if ( v14 && v24 && (ClassObject == -2147221163 || ClassObject == -2147221008) )
    ClassObject = _CreateFromDll(pszPath, a1, v20, v17, a7);
  if ( ClassObject >= 0 )
  {
LABEL_21:
    if ( v14 && (SHGetObjectCompatFlags(0LL, a1) & 8) != 0 )
      SHPinDllOfCLSID(a1);
  }
  return (unsigned int)ClassObject;
}
