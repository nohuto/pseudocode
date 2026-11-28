/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18005E390
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180061DE0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180077330 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x18005DFF8 (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18005E080 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z @ 0x18005E218 (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAE.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18005E6E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078AB0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x180078BDC (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // edi
  int v3; // eax
  __int64 v4; // rcx
  char v5; // al
  struct IViewSettings *v6; // rcx
  unsigned int LogicalImageSize; // eax
  struct IViewSettings *v8; // rcx
  BOOL v10; // [rsp+40h] [rbp-29h] BYREF
  BOOL v11; // [rsp+44h] [rbp-25h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-21h] BYREF
  enum FOLDERVIEWMODE ViewMode; // [rsp+4Ch] [rbp-1Dh] BYREF
  PWSTR v14; // [rsp+50h] [rbp-19h] BYREF
  PWSTR v15; // [rsp+58h] [rbp-11h] BYREF
  PWSTR v16; // [rsp+60h] [rbp-9h] BYREF
  __int64 v17; // [rsp+68h] [rbp-1h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp+7h] BYREF
  int v19; // [rsp+78h] [rbp+Fh] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp+17h] BYREF
  int v21; // [rsp+94h] [rbp+2Bh]
  PROPERTYKEY v22; // [rsp+98h] [rbp+2Fh] BYREF

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  if ( v2 >= 0 && !*((_DWORD *)this + 111) )
  {
    v3 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 69), *((_DWORD *)this + 281));
    ppszCanonicalName = 0LL;
    v17 = 0LL;
    v2 = v3;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 163) + 80LL))(
           *((_QWORD *)this + 163),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v17) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v17 + 32LL))(v17, 0LL, &propkey) >= 0 )
    {
      v11 = v21 == 1;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &ppszCanonicalName,
        0LL);
      PSGetNameFromPropertyKey(&propkey, &ppszCanonicalName);
    }
    v4 = *((_QWORD *)this + 163);
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64, PROPERTYKEY *, int *))(*(_QWORD *)v4 + 24LL))(v4, &v22, &v19) >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v16,
        0LL);
      PSGetNameFromPropertyKey(&v22, &v16);
    }
    v5 = ShouldUseFriendlyDates();
    v14 = v16;
    v10 = v5 != 0;
    v6 = (struct IViewSettings *)*((_QWORD *)this + 163);
    v15 = ppszCanonicalName;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(v6);
    v8 = (struct IViewSettings *)*((_QWORD *)this + 163);
    v12 = LogicalImageSize;
    ViewMode = IViewSettings_GetViewMode(v8);
    FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int,unsigned short *,int &,unsigned short *,int &,enum FileExplorerTelemetry::DateViewFormat const &>(
      (_QWORD *)this + 90,
      (unsigned int *)&ViewMode,
      &v12,
      &v15,
      (unsigned int *)&v11,
      &v14,
      &v19,
      &v10);
    if ( v16 )
      CoTaskMemFree(v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  *((_DWORD *)this + 111) = 1;
  return (unsigned int)v2;
}
