/*
 * XREFs of ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x180032554 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x18003284C (DCA_SHExtCoCreateInstance.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18004FF1C (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     SHExtCoCreateInstance @ 0x1800AF950 (SHExtCoCreateInstance.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180199570 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801A8110 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1801B0B74 (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x1801B9164 (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1801BD9B4 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801DFA30 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     SHSimulateDropOnClsid @ 0x1801F91C0 (SHSimulateDropOnClsid.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18021C614 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     SHCoCreateInstanceWorker @ 0x1802640D0 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x180264160 (SHExtCoCreateInstanceCheckCategory.c)
 *     SHExtCoCreateInstanceString @ 0x180264288 (SHExtCoCreateInstanceString.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x180264304 (SHExtCoCreateLocalServerLowIL.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x18027D598 (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x180280170 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18028A6D8 (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x18029BA00 (-_OnUserProfileReset@@YAXXZ.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x1802C6D40 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x1802CA7C0 (-_InitializeClient@CLayoutFolderCB@@IEAAJXZ.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x18030B4C4 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180316D30 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x18032157C (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180324D88 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18035A900 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BA724 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x1803D70E4 (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 *     ?GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D7A80 (-GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetExtendedPropertiesHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D8130 (-GetExtendedPropertiesHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803D8D68 (-GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProvid.c)
 *     ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D9CD0 (-GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUriHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D9EB0 (-GetUriHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _anonymous_namespace_::_CreateInstanceStorageProviderHandler @ 0x1803DE58C (_anonymous_namespace_--_CreateInstanceStorageProviderHandler.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485F94 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180556250 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18004D204 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x18004F924 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     DllGetClassObject @ 0x180052EB0 (DllGetClassObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x180263C30 (-_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 */

__int64 __fastcall _SHCoCreateInstance(
        const struct _GUID *a1,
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
  void (__fastcall *v13)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *); // rbx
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
        v13 = (void (__fastcall *)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *))pShimData[558];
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
    ShouldLoadShellExt = _ShouldLoadShellExt(a1, v28, riid, a3, a5, (__int64)pszPath);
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
