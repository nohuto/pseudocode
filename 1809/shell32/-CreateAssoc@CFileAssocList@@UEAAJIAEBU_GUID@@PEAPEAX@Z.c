/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801A0DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800A7020 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019FF18 (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801A13D4 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     AssocGetKindFromCoercedKinds @ 0x180203B20 (AssocGetKindFromCoercedKinds.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802830E8 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18028353C (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 */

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
  CCLSIDInfoCache *v16; // rcx
  int v17; // eax
  const WCHAR *v18; // rcx
  void *v20; // [rsp+30h] [rbp-29h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v22[16]; // [rsp+48h] [rbp-11h] BYREF
  int v23; // [rsp+58h] [rbp-1h]
  int v24; // [rsp+5Ch] [rbp+3h]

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
      v18 = (const WCHAR *)*((_QWORD *)this + 11);
      if ( v18 && *v18 )
      {
        KindFromCoercedKinds = AssocGetKindFromCoercedKinds(v18);
        if ( KindFromCoercedKinds >= 0 )
        {
          KindFromCoercedKinds = AssocElemCreateForClass2(
                                   &CLSID_AssocKindElement,
                                   *(const unsigned __int16 **)&pv.Data1,
                                   *((_DWORD *)this + 27),
                                   a3,
                                   a4);
          CoTaskMemFree(*(LPVOID *)&pv.Data1);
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
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
        KindFromCoercedKinds = AssocElemCreateForClass2(
                                 &CLSID_AssocSyncRootShellElement,
                                 L"AllSyncRootObjects",
                                 *((_DWORD *)this + 27),
                                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                 &v20);
        if ( KindFromCoercedKinds >= 0 )
        {
          *(_QWORD *)&pv.Data1 = 0LL;
          KindFromCoercedKinds = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(
                                   &v20,
                                   (__int64 *)&pv);
          if ( KindFromCoercedKinds >= 0 )
          {
            KindFromCoercedKinds = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)&pv.Data1 + 32LL))(
                                     *(_QWORD *)&pv.Data1,
                                     (char *)this + 112);
            if ( KindFromCoercedKinds >= 0 )
              KindFromCoercedKinds = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v20)(
                                       v20,
                                       a3,
                                       a4);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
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
                               (void **)&pv);
      if ( KindFromCoercedKinds >= 0 )
      {
        KindFromCoercedKinds = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))&pv.Data1)(
                                 *(_QWORD *)&pv.Data1,
                                 a3,
                                 a4);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pv.Data1 + 16LL))(*(_QWORD *)&pv.Data1);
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
    v20 = 0LL;
    KindFromCoercedKinds = CAssocListBase::GetAssoc(this, 0, a3, &v20);
    if ( KindFromCoercedKinds >= 0 )
    {
      KindFromCoercedKinds = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v20 + 40LL))(
                               v20,
                               4653059LL,
                               0LL,
                               &pv);
      if ( KindFromCoercedKinds >= 0 )
      {
        CCLSIDInfoCache::_GetEntry(v14, &pv, (struct CLSID_CACHE_ENTRY *)v22);
        v16 = 0LL;
        v17 = v23 & 2;
        if ( v23 )
        {
          if ( (v23 & 1) != 0 )
          {
            v16 = (CCLSIDInfoCache *)(v24 & 0x20000000);
            if ( (v24 & 0x20000000) != 0 )
              v17 = 0;
          }
          if ( v17 )
            LODWORD(v16) = CCLSIDInfoCache::_QueryCallForAttributes(
                             v16,
                             (const struct CLSID_CACHE_ENTRY *)v22,
                             (unsigned int)v16,
                             v15);
        }
        if ( ((unsigned int)v16 & 0x20000000) != 0 )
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
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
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
