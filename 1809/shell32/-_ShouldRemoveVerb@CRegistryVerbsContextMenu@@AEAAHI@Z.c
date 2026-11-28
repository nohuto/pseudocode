/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180033BE8
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180034A18 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180033B5C (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800344CC (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003476C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     AssocElemCreateForKey @ 0x1802036F8 (AssocElemCreateForKey.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, unsigned int i)
{
  unsigned int IsRestricted; // ebx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r8d
  int v11; // eax
  void *ppvOut; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-51h] BYREF
  __int64 v14; // [rsp+50h] [rbp-49h] BYREF
  int v15; // [rsp+58h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-29h] BYREF

  if ( (*((_DWORD *)this + 43) & 0x200) != 0
    || (v13 = 78,
        CRegistryVerbArray::GetValue(
          (CRegistryVerbsContextMenu *)((char *)this + 128),
          i,
          0LL,
          L"LegacyDisable",
          0LL,
          sz,
          &v13) < 0)
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 9),
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
    if ( CRegistryVerbsContextMenu::_SupportsType(this, i) )
    {
      IsRestricted = CRegistryVerbsContextMenu::_IsRestricted(this, i);
      if ( !IsRestricted )
      {
        ppvOut = 0LL;
        if ( *((_QWORD *)this + 14)
          || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 14),
              (int)AssocElemCreateForKey(v8, *((_QWORD *)this + 15), v9, (char *)this + 112) >= 0) )
        {
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 14))(
                 *((_QWORD *)this + 14),
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 &ppvOut) >= 0 )
          {
            v14 = 0LL;
            if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                   ppvOut,
                   &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
                   &v14) >= 0
              && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v14 + 24LL))(v14, &pclsid) >= 0 )
            {
              v13 = 4;
              if ( CRegistryVerbArray::GetValue(
                     (CRegistryVerbsContextMenu *)((char *)this + 128),
                     i,
                     0LL,
                     L"StorageProviderFlagsRequired",
                     0LL,
                     &v15,
                     &v13) < 0
                || (v10 = v15 & 0x3FF,
                    v11 = (unsigned __int16)(LOWORD(pclsid.Data1) & v10),
                    IsRestricted = v11 != v10,
                    v11 == v10) )
              {
                if ( CRegistryVerbArray::GetValue(
                       (CRegistryVerbsContextMenu *)((char *)this + 128),
                       i,
                       0LL,
                       L"OnlyShowForSyncRoot",
                       0LL,
                       0LL,
                       0LL) >= 0 )
                  IsRestricted = (pclsid.Data2 & 2) == 0;
              }
            }
            v5 = v14;
            if ( v14 )
            {
              v14 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            }
          }
        }
        v6 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return IsRestricted;
}
