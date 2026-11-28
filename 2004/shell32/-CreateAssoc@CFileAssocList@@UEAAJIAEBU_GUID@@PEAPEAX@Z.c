/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18028D370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800466F8 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     AssocGetKindFromCoercedKinds @ 0x18022A5C8 (AssocGetKindFromCoercedKinds.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028BEE4 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18028DA4C (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802B98BC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x1802B9D18 (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileAssocList::CreateAssoc(
        CFileAssocList *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  const unsigned __int16 *v11; // rdx
  GUID *v12; // rcx
  int KindFromCoercedKinds; // ebx
  CCLSIDInfoCache *v14; // rcx
  unsigned int v15; // r9d
  int v16; // eax
  CCLSIDInfoCache *v17; // rcx
  LPVOID v18; // rcx
  const WCHAR *v19; // rcx
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  struct _GUID v22; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v23[16]; // [rsp+48h] [rbp-11h] BYREF
  int v24; // [rsp+58h] [rbp-1h]
  int v25; // [rsp+5Ch] [rbp+3h]

  *a4 = 0LL;
  if ( a2 > 5 )
  {
    if ( a2 == 6 )
    {
      if ( !*((_BYTE *)this + 104) )
      {
        v10 = *((_DWORD *)this + 27);
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v12 = &CLSID_AssocExtensionElement;
        return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
      }
    }
    else if ( a2 <= 0xA )
    {
      v19 = (const WCHAR *)*((_QWORD *)this + 11);
      if ( v19 && *v19 )
      {
        KindFromCoercedKinds = AssocGetKindFromCoercedKinds(v19, a2 - 7LL, (char **)&pv);
        if ( KindFromCoercedKinds >= 0 )
        {
          KindFromCoercedKinds = AssocElemCreateForClass2(
                                   &CLSID_AssocKindElement,
                                   (const unsigned __int16 *)pv,
                                   *((_DWORD *)this + 27),
                                   a3,
                                   a4);
          CoTaskMemFree(pv);
        }
        return (unsigned int)KindFromCoercedKinds;
      }
    }
    else if ( a2 == 11 )
    {
      if ( (*((_BYTE *)this + 96) & 2) == 0 && !*((_BYTE *)this + 104) )
      {
        v10 = *((_DWORD *)this + 27);
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v12 = &CLSID_AssocUnknownProgidElement;
        return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
      }
    }
    else
    {
      if ( a2 != 12 )
        return (unsigned int)-2147316575;
      if ( (*((_BYTE *)this + 96) & 8) != 0 )
      {
        *(_QWORD *)&v22.Data1 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
        KindFromCoercedKinds = AssocElemCreateForClass2(
                                 &CLSID_AssocSyncRootShellElement,
                                 L"AllSyncRootObjects",
                                 *((_DWORD *)this + 27),
                                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                 (void **)&v22);
        if ( KindFromCoercedKinds >= 0 )
        {
          pv = 0LL;
          KindFromCoercedKinds = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(
                                   &v22,
                                   (__int64 *)&pv);
          if ( KindFromCoercedKinds >= 0 )
          {
            KindFromCoercedKinds = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)pv + 32LL))(
                                     pv,
                                     (char *)this + 112);
            if ( KindFromCoercedKinds >= 0 )
              KindFromCoercedKinds = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))&v22.Data1)(
                                       *(_QWORD *)&v22.Data1,
                                       a3,
                                       a4);
          }
          v18 = pv;
          if ( pv )
          {
            pv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
        return (unsigned int)KindFromCoercedKinds;
      }
    }
    return (unsigned int)-2147023741;
  }
  if ( a2 == 5 )
  {
    if ( !(unsigned int)IsAppCompatModeEnabled(1LL) )
    {
      KindFromCoercedKinds = AssocElemCreateForClass2(
                               &CLSID_AssocShellElement,
                               L"AllFilesystemObjects",
                               *((_DWORD *)this + 27),
                               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                               &pv);
      if ( KindFromCoercedKinds >= 0 )
      {
        KindFromCoercedKinds = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))pv)(pv, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      return (unsigned int)KindFromCoercedKinds;
    }
    return (unsigned int)-2147023741;
  }
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( !v7 )
    {
      v10 = *((_DWORD *)this + 27);
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
      v12 = &CLSID_AssocSystemElement;
      return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v10 = *((_DWORD *)this + 27);
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
      v12 = &CLSID_AssocPerceivedElement;
      return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v10 = *((_DWORD *)this + 27);
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        v12 = &CLSID_AssocStarElement;
        return (unsigned int)AssocElemCreateForClass2(v12, v11, v10, a3, a4);
      }
      return (unsigned int)-2147316575;
    }
    pv = 0LL;
    KindFromCoercedKinds = CAssocListBase::GetAssoc(this, 0, a3, &pv);
    if ( KindFromCoercedKinds >= 0 )
    {
      KindFromCoercedKinds = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, struct _GUID *))(*(_QWORD *)pv + 40LL))(
                               pv,
                               4653059LL,
                               0LL,
                               &v22);
      if ( KindFromCoercedKinds >= 0 )
      {
        CCLSIDInfoCache::_GetEntry(v14, &v22, (struct CLSID_CACHE_ENTRY *)v23);
        v16 = v24 & 2;
        v17 = 0LL;
        if ( v24 )
        {
          if ( (v24 & 1) != 0 )
          {
            v17 = (CCLSIDInfoCache *)(v25 & 0x20000000);
            if ( (v25 & 0x20000000) != 0 )
              v16 = 0;
          }
          if ( v16 )
            LODWORD(v17) = CCLSIDInfoCache::_QueryCallForAttributes(
                             v17,
                             (const struct CLSID_CACHE_ENTRY *)v23,
                             (unsigned int)v17,
                             v15);
        }
        if ( ((unsigned int)v17 & 0x20000000) != 0 )
          KindFromCoercedKinds = AssocElemCreateForClass2(
                                   &CLSID_AssocFolderElement,
                                   L"Folder",
                                   *((_DWORD *)this + 27),
                                   a3,
                                   a4);
        else
          KindFromCoercedKinds = -2147023741;
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pv);
  }
  else
  {
    KindFromCoercedKinds = AssocElemCreateForClass2(
                             &CLSID_AssocProgidElementIgnoreUnknown,
                             *((const unsigned __int16 **)this + 10),
                             *((_DWORD *)this + 27),
                             a3,
                             a4);
    if ( KindFromCoercedKinds >= 0 )
      *((_BYTE *)this + 104) = 1;
  }
  return (unsigned int)KindFromCoercedKinds;
}
