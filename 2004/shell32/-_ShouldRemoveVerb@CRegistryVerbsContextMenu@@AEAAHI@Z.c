/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180077B38
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180077848 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180077DE0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     AssocElemCreateForKey @ 0x18022A1C0 (AssocElemCreateForKey.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x1802FBBAC (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1802FC1E8 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, int a2)
{
  HDSA *v4; // r14
  unsigned int v5; // r9d
  unsigned int v6; // ebx
  const WCHAR *v7; // rax
  __int64 v8; // rcx
  void *v9; // rcx
  RESTRICTIONS v11; // ecx
  const unsigned __int16 *ItemPtr; // rax
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+54h] [rbp-ACh] BYREF
  CLSID pclsid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR v18[40]; // [rsp+70h] [rbp-90h] BYREF
  OLECHAR sz[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( (*((_DWORD *)this + 43) & 0x200) != 0
    || (v14[0] = 78,
        CRegistryVerbArray::GetValue(
          (CRegistryVerbsContextMenu *)((char *)this + 128),
          a2,
          0LL,
          L"LegacyDisable",
          0LL,
          v18,
          v14) < 0)
    || (v6 = 1, v18[0])
    && CLSIDFromString(v18, &pclsid) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 9),
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (v6 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !v6) )
  {
    v4 = (HDSA *)((char *)this + 128);
    v6 = 0;
    if ( CRegistryVerbArray::GetValue(
           (CRegistryVerbsContextMenu *)((char *)this + 128),
           a2,
           0LL,
           L"CheckSupportedTypes",
           0LL,
           0LL,
           0LL) >= 0
      && CRegistryVerbsContextMenu::_GetTypeOfItem(this, 0, sz, v5) >= 0 )
    {
      ppvOut = 0LL;
      ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(*v4, a2);
      v6 = 0;
      if ( (int)CRegistryVerbsContextMenu::_GetAppSource(this, ItemPtr + 8, (struct IQuerySource **)&ppvOut) >= 0 )
        LOBYTE(v6) = (*(int (__fastcall **)(void *, const WCHAR *, OLECHAR *))(*(_QWORD *)ppvOut + 56LL))(
                       ppvOut,
                       L"SupportedTypes",
                       sz) < 0;
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
    if ( !v6 )
    {
      v7 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*v4, a2);
      if ( StrCmpICW(L"runas", v7 + 8) )
      {
        v15 = 4;
        if ( CRegistryVerbArray::GetValue(
               (CRegistryVerbsContextMenu *)((char *)this + 128),
               a2,
               0LL,
               L"SuppressionPolicy",
               0LL,
               v14,
               &v15) < 0 )
        {
LABEL_7:
          v6 = 0;
          v16 = 200;
          if ( CRegistryVerbArray::GetValue(
                 (CRegistryVerbsContextMenu *)((char *)this + 128),
                 a2,
                 0LL,
                 L"SuppressionPolicyEx",
                 0LL,
                 sz,
                 &v16) >= 0
            && sz[0]
            && CLSIDFromString(sz, &pclsid) >= 0 )
          {
            v6 = SHWindowsPolicy(&pclsid);
          }
          if ( !v6 )
          {
            ppvOut = 0LL;
            if ( *((_QWORD *)this + 14)
              || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 14),
                  (int)AssocElemCreateForKey(
                         &CLSID_AssocShellElement,
                         *((_QWORD *)this + 15),
                         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                         (char *)this + 112) >= 0) )
            {
              if ( (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 14))(
                     *((_QWORD *)this + 14),
                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                     &ppvOut) >= 0 )
              {
                *(_QWORD *)v14 = 0LL;
                if ( (**(int (__fastcall ***)(void *, GUID *, unsigned int *))ppvOut)(
                       ppvOut,
                       &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
                       v14) >= 0
                  && (*(int (__fastcall **)(_QWORD, CLSID *))(**(_QWORD **)v14 + 24LL))(*(_QWORD *)v14, &pclsid) >= 0 )
                {
                  v16 = 4;
                  if ( CRegistryVerbArray::GetValue(
                         (CRegistryVerbsContextMenu *)((char *)this + 128),
                         a2,
                         0LL,
                         L"StorageProviderFlagsRequired",
                         0LL,
                         &v15,
                         &v16) >= 0 )
                    v6 = (pclsid.Data1 & v15 & 0x3FF) != (v15 & 0x3FF);
                  if ( !v6
                    && CRegistryVerbArray::GetValue(
                         (CRegistryVerbsContextMenu *)((char *)this + 128),
                         a2,
                         0LL,
                         L"OnlyShowForSyncRoot",
                         0LL,
                         0LL,
                         0LL) >= 0 )
                  {
                    v6 = (pclsid.Data2 & 2) == 0;
                  }
                }
                v8 = *(_QWORD *)v14;
                if ( *(_QWORD *)v14 )
                {
                  *(_QWORD *)v14 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
                }
              }
            }
            v9 = ppvOut;
            if ( ppvOut )
            {
              ppvOut = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          return v6;
        }
        v11 = v14[0];
      }
      else
      {
        v11 = REST_HIDERUNASVERB;
        v14[0] = 1073741948;
      }
      if ( SHRestricted(v11) )
        return 1;
      goto LABEL_7;
    }
  }
  return v6;
}
