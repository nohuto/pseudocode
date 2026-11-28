/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18006FFE0
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800700D0 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x180056218 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x180070568 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180070B10 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x180071810 (SHSetTemporaryPropertyForItem.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x18009FA80 (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(CEnumerableObjectCollection **this)
{
  void **ppv; // r14
  int Instance; // edi
  IShellItem *v5; // rcx
  bool v6; // bl
  IShellItem *v7; // rcx
  bool v8; // bl
  bool v9; // bl
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-18h] BYREF
  struct IStream *v12; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)(this + 61);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 61);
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
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, (__int64)&psi);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IShellItem *, struct IStream *))psi->lpVtbl->GetDisplayName)(psi, v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psi);
    if ( Instance < 0 )
    {
LABEL_8:
      Instance = 0;
      if ( CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)this) >= 0 )
      {
        v5 = (IShellItem *)this[64];
        propvar.vt = 11;
        propvar.iVal = -1;
        v6 = SHSetTemporaryPropertyForItem(v5, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
          (*(void (__fastcall **)(void *, CEnumerableObjectCollection *))(*(_QWORD *)*ppv + 40LL))(*ppv, this[64]);
      }
      if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)this) >= 0 )
      {
        v7 = (IShellItem *)this[62];
        propvar.vt = 11;
        propvar.iVal = -1;
        v8 = SHSetTemporaryPropertyForItem(v7, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v8 )
          (*(void (__fastcall **)(void *, CEnumerableObjectCollection *))(*(_QWORD *)*ppv + 40LL))(*ppv, this[62]);
      }
      psi = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
      if ( SHGetKnownFolderItem(
             &FOLDERID_HomeGroup,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&psi) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v9 = SHSetTemporaryPropertyForItem(psi, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v9 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, psi);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)Instance;
}
