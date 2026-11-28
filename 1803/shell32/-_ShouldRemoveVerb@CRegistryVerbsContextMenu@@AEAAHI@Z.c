/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DDC4
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18003E2B0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DED0 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003E000 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18003E6A0 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003E8A8 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x180067360 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(IUnknown **this, unsigned int a2)
{
  unsigned int IsRestricted; // ebx
  __int64 v5; // rcx
  int v7; // r8d
  int v8; // eax
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-41h] BYREF
  __int64 v11; // [rsp+50h] [rbp-39h] BYREF
  int v12; // [rsp+58h] [rbp-31h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( (*((_DWORD *)this + 43) & 0x200) != 0
    || (v10 = 78,
        CRegistryVerbArray::GetValue((CRegistryVerbArray *)(this + 16), a2, 0LL, L"LegacyDisable", 0LL, sz, &v10) < 0)
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         this[9],
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
    if ( (unsigned int)CRegistryVerbsContextMenu::_SupportsType((CRegistryVerbsContextMenu *)this, a2) )
    {
      IsRestricted = CRegistryVerbsContextMenu::_IsRestricted((CRegistryVerbsContextMenu *)this, a2);
      if ( !IsRestricted )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvOut);
        if ( (int)CRegistryVerbsContextMenu::_GetAssocObject(
                    (CRegistryVerbsContextMenu *)this,
                    (struct IAssociationElement **)&ppvOut) >= 0 )
        {
          v11 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&ppvOut, &v11) >= 0
            && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v11 + 24LL))(v11, &pclsid) >= 0 )
          {
            v10 = 4;
            if ( CRegistryVerbArray::GetValue(
                   (CRegistryVerbArray *)(this + 16),
                   a2,
                   0LL,
                   L"StorageProviderFlagsRequired",
                   0LL,
                   &v12,
                   &v10) < 0
              || (v7 = v12 & 0x3FF, v8 = (unsigned __int16)(LOWORD(pclsid.Data1) & v7),
                                    IsRestricted = v8 != v7,
                                    v8 == v7) )
            {
              if ( CRegistryVerbArray::GetValue(
                     (CRegistryVerbArray *)(this + 16),
                     a2,
                     0LL,
                     L"OnlyShowForSyncRoot",
                     0LL,
                     0LL,
                     0LL) >= 0 )
                IsRestricted = (pclsid.Data2 & 2) == 0;
            }
          }
          v5 = v11;
          if ( v11 )
          {
            v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvOut);
      }
    }
    else
    {
      return 1;
    }
  }
  return IsRestricted;
}
