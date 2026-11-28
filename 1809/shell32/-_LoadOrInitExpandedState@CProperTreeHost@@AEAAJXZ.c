/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800946D0
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180093FD8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x180092980 (SHSetTemporaryPropertyForItem.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x180093E7C (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1800943CC (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800944A0 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180096CA0 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(CProperTreeHost *this)
{
  void **ppv; // r14
  int Instance; // edi
  IShellItem *v5; // rcx
  bool v6; // bl
  bool v7; // bl
  IShellItem *v8; // rcx
  bool v9; // bl
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-18h] BYREF
  struct IStream *v12; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)((char *)this + 496);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 62);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
    if ( (int)OpenExpandedState(0, &v12) < 0 )
      goto LABEL_8;
    psi = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, (__int64 *)&psi);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IShellItem *, struct IStream *))psi->lpVtbl->GetDisplayName)(psi, v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
    if ( Instance < 0 )
    {
LABEL_8:
      Instance = 0;
      if ( CProperTreeHost::EnsureHomeAndDestList(this) >= 0 )
      {
        v5 = (IShellItem *)*((_QWORD *)this + 65);
        propvar.vt = 11;
        propvar.iVal = -1;
        v6 = SHSetTemporaryPropertyForItem(v5, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
      if ( SHGetKnownFolderItem(
             &FOLDERID_HomeGroup,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&psi) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v7 = SHSetTemporaryPropertyForItem(psi, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v7 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, psi);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)Instance;
}
