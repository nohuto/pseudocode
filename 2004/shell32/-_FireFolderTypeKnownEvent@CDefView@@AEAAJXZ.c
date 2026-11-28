/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E428
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800C2278 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800C8FE0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801FCBD8 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x18003E2C8 (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18003E354 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z @ 0x18003E84C (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAE.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA5B0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800CA6E8 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // r14d
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, GUID *, __int64 *); // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  BOOL v9; // [rsp+40h] [rbp-39h] BYREF
  BOOL v10; // [rsp+44h] [rbp-35h] BYREF
  unsigned int LogicalImageSize; // [rsp+48h] [rbp-31h] BYREF
  enum FOLDERVIEWMODE ViewMode; // [rsp+4Ch] [rbp-2Dh] BYREF
  PWSTR v13; // [rsp+50h] [rbp-29h] BYREF
  PWSTR v14; // [rsp+58h] [rbp-21h] BYREF
  PWSTR v15; // [rsp+60h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-11h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v18[8]; // [rsp+78h] [rbp-1h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp+7h] BYREF
  int v20; // [rsp+94h] [rbp+1Bh]
  PROPERTYKEY v21; // [rsp+98h] [rbp+1Fh] BYREF

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  if ( v2 >= 0 && !*((_DWORD *)this + 111) )
  {
    v2 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 69), *((_DWORD *)this + 281));
    ppszCanonicalName = 0LL;
    v16 = 0LL;
    v3 = *((_QWORD *)this + 163);
    v4 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    if ( v4(v3, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v16) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v16 + 32LL))(v16, 0LL, &propkey) >= 0 )
    {
      v10 = v20 == 1;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &ppszCanonicalName,
        0LL);
      PSGetNameFromPropertyKey(&propkey, &ppszCanonicalName);
    }
    v15 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, PROPERTYKEY *, _BYTE *))(**((_QWORD **)this + 163) + 24LL))(
           *((_QWORD *)this + 163),
           &v21,
           v18) >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v15,
        0LL);
      PSGetNameFromPropertyKey(&v21, &v15);
    }
    v9 = ShouldUseFriendlyDates(v6, v5, v7);
    v13 = v15;
    v14 = ppszCanonicalName;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 163));
    ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163));
    FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int,unsigned short *,int &,unsigned short *,int &,enum FileExplorerTelemetry::DateViewFormat const &>(
      (_DWORD)this + 720,
      (unsigned int)&ViewMode,
      (unsigned int)&LogicalImageSize,
      (unsigned int)&v14,
      (__int64)&v10,
      (__int64)&v13,
      (__int64)v18,
      (__int64)&v9);
    if ( v15 )
      CoTaskMemFree(v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  *((_DWORD *)this + 111) = 1;
  return (unsigned int)v2;
}
