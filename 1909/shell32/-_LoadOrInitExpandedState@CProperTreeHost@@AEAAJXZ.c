/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800CA960
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800BF748 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800BD4A0 (SHSetTemporaryPropertyForItem.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800BF6A0 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1800CAB68 (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800CB880 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CB9E0 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(CProperTreeHost *this)
{
  void **ppv; // r14
  HRESULT Instance; // edi
  IShellItem *v4; // rcx
  bool v5; // bl
  bool v6; // bl
  IShellItem *v8; // rcx
  bool v9; // bl
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-18h] BYREF
  struct IStream *v12; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)((char *)this + 496);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 62);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
    if ( (int)OpenExpandedState(0, &v12) < 0 )
      goto LABEL_3;
    psi = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, &psi);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IShellItem *, struct IStream *))psi->lpVtbl->GetDisplayName)(psi, v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
    if ( Instance < 0 )
    {
LABEL_3:
      Instance = 0;
      if ( CProperTreeHost::EnsureHomeAndDestList(this) >= 0 )
      {
        v4 = (IShellItem *)*((_QWORD *)this + 65);
        propvar.vt = 11;
        propvar.iVal = -1;
        v5 = SHSetTemporaryPropertyForItem(v4, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v5 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 65));
      }
      if ( (int)CProperTreeHost::_EnsureLibraries(this) >= 0 )
      {
        v8 = (IShellItem *)*((_QWORD *)this + 63);
        propvar.vt = 11;
        propvar.iVal = -1;
        v9 = SHSetTemporaryPropertyForItem(v8, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v9 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 63));
      }
      psi = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&psi);
      if ( SHGetKnownFolderItem(
             &FOLDERID_HomeGroup,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&psi) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v6 = SHSetTemporaryPropertyForItem(psi, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, psi);
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&psi);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)Instance;
}
