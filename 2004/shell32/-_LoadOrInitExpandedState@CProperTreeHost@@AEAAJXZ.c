/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008AFA8
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180088A98 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800889E8 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18008AB70 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x18008B1AC (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800CBA10 (SHSetTemporaryPropertyForItem.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800FD384 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(CProperTreeHost *this)
{
  void **ppv; // r14
  HRESULT Instance; // edi
  bool v5; // bl
  bool v6; // bl
  bool v7; // bl
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-18h] BYREF
  struct IStream *v10; // [rsp+50h] [rbp-10h] BYREF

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
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    if ( (int)OpenExpandedState(0, &v10) < 0 )
      goto LABEL_8;
    psi = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, &psi);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IShellItem *, struct IStream *))psi->lpVtbl->GetDisplayName)(psi, v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
    if ( Instance < 0 )
    {
LABEL_8:
      Instance = 0;
      if ( (int)CProperTreeHost::EnsureHomeAndDestList(this) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v5 = SHSetTemporaryPropertyForItem(*((IShellItem **)this + 65), &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v5 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 65));
      }
      if ( (int)CProperTreeHost::_EnsureLibraries(this) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v7 = SHSetTemporaryPropertyForItem(*((IShellItem **)this + 63), &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v7 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 63));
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
        v6 = SHSetTemporaryPropertyForItem(psi, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, psi);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)Instance;
}
