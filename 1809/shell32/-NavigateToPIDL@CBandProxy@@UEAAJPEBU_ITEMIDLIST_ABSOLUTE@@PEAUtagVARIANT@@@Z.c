/*
 * XREFs of ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802E4CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     InitVariantFromIDList @ 0x1800B566C (InitVariantFromIDList.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180107E0C (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802E4BB8 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802E4BB8.c)
 *     ?IsPrimaryTray@TrayHelpers@@YA_NPEAUHWND__@@@Z @ 0x1802E4C18 (-IsPrimaryTray@TrayHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x1802E4FD8 (-_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CBandProxy::NavigateToPIDL(
        CBandProxy *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct tagVARIANT *a3)
{
  CBandProxy *v6; // rcx
  HRESULT Browser; // ebx
  void *v8; // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  HWND v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp-49h] BYREF
  int v14; // [rsp+44h] [rbp-45h] BYREF
  struct IUnknown *v15; // [rsp+48h] [rbp-41h] BYREF
  __int64 v16; // [rsp+50h] [rbp-39h] BYREF
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-29h] BYREF
  TrayHelpers *v19; // [rsp+68h] [rbp-21h] BYREF
  __int64 v20; // [rsp+70h] [rbp-19h] BYREF
  __int64 v21; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v22[3]; // [rsp+80h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+98h] [rbp+Fh] BYREF

  Browser = CBandProxy::_GetBrowser(this, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&v15);
  if ( Browser >= 0 )
  {
    CBandProxy::_MakeBrowserVisible(v6, v15);
    Browser = InitVariantFromIDList(a2, &pvarg);
    if ( Browser >= 0 )
    {
      memset(v22, 0, sizeof(v22));
      Browser = ((__int64 (__fastcall *)(struct IUnknown *, VARIANTARG *, struct tagVARIANT *, _QWORD *, _QWORD *, _QWORD *))v15->lpVtbl[17].AddRef)(
                  v15,
                  &pvarg,
                  a3,
                  v22,
                  v22,
                  v22);
      VariantClear(&pvarg);
    }
    v8 = v15;
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    return (unsigned int)Browser;
  }
  if ( SHBindToFolderIDListParentEx(
         0LL,
         (LPCITEMIDLIST)a2,
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &ppv,
         &ppidlLast) >= 0 )
  {
    Browser = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
                ppv,
                0LL,
                1LL,
                &ppidlLast,
                &GUID_000214e4_0000_0000_c000_000000000046,
                0LL,
                &v16);
    if ( Browser >= 0 )
    {
      v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
      v21 = 0LL;
      v20 = 0LL;
      if ( (**v9)(v9, &GUID_00000114_0000_0000_c000_000000000046, &v20) >= 0
        && (*(int (__fastcall **)(__int64, TrayHelpers **))(*(_QWORD *)v20 + 24LL))(v20, &v19) >= 0
        && TrayHelpers::IsPrimaryTray(v19, v10) )
      {
        v14 = 0;
        v13 = 64;
        Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
          &v21,
          &v14,
          &v13);
      }
      Browser = SHInvokeCommandOnContextMenu(0LL, v21, v16, 1024LL, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      v11 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
    }
    v8 = ppv;
    goto LABEL_15;
  }
  return (unsigned int)Browser;
}
