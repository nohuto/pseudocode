/*
 * XREFs of ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18042D268
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18042B62C (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 */

__int64 __fastcall _GetHashFromActionInformation(
        IShellItem *psi,
        const CPropertyStoreHelper *propStore,
        wchar_t **ppszId)
{
  __int64 v6; // rbx
  int v7; // edi
  bool v8; // sf
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // r14d
  unsigned int v12; // esi
  HRESULT v13; // eax
  unsigned int v14; // esi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszActivationContext; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r14d
  unsigned int v19; // esi
  BYTE v21[4]; // [rsp+30h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActivationContext; // [rsp+38h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActivationTitle; // [rsp+50h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v24; // [rsp+70h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszId; // [rsp+90h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActionName; // [rsp+A8h] [rbp+1Fh] BYREF
  unsigned int pbHash; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v28; // [rsp+108h] [rbp+7Fh] BYREF

  *ppszId = 0LL;
  memset(&spszActionName, 0, sizeof(spszActionName));
  *(_GUID *)&v24._pszStringData = PKEY_Actions_ActionName.fmtid;
  LODWORD(v24._cchStringDataCapacity) = PKEY_Actions_ActionName.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActionName);
  v6 = -1LL;
  spszActionName._cchStringData = -1LL;
  spszActionName._cchStringDataCapacity = -1LL;
  memset(&spszActivationContext, 0, sizeof(spszActivationContext));
  v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &propStore->CPropertyStoreHelperBase<IPropertyStore>,
         (_tagpropertykey *)&v24,
         &spszActionName._pszStringData);
  memset(&spszActivationTitle, 0, sizeof(spszActivationTitle));
  if ( v7 < 0 )
  {
    memset(&v24, 0, sizeof(v24));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationTitle);
    spszActivationTitle._cchStringData = -1LL;
    spszActivationTitle._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
    spszActivationContext._cchStringData = -1LL;
    spszActivationContext._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
    v24._cchStringData = -1LL;
    v24._cchStringDataCapacity = -1LL;
    if ( (int)GetActionInformation(
                psi,
                &v24._pszStringData,
                &spszActivationContext._pszStringData,
                &spszActivationTitle._pszStringData) >= 0 )
    {
      v16 = -1LL;
      memset(&spszId, 0, sizeof(spszId));
      pbHash = 0;
      do
        ++v16;
      while ( spszActivationTitle._pszStringData[v16] );
      HashData((BYTE *)spszActivationTitle._pszStringData, 2 * v16, (BYTE *)&pbHash, 4u);
      v17 = -1LL;
      v18 = pbHash;
      v28 = 0;
      do
        ++v17;
      while ( spszActivationContext._pszStringData[v17] );
      HashData((BYTE *)spszActivationContext._pszStringData, 2 * v17, (BYTE *)&v28, 4u);
      v19 = v28;
      *(_DWORD *)v21 = 0;
      do
        ++v6;
      while ( v24._pszStringData[v6] );
      HashData((BYTE *)v24._pszStringData, 2 * v6, v21, 4u);
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &spszId,
             (wchar_t *)L"act_%u_%u%u",
             *(unsigned int *)v21,
             v19,
             v18);
      if ( v7 >= 0 )
      {
        *ppszId = spszId._pszStringData;
        memset(&spszId, 0, sizeof(spszId));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationTitle);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
    p_spszActivationContext = &v24;
  }
  else
  {
    LODWORD(v24._cchStringDataCapacity) = PKEY_Actions_ActivationContext.pid;
    *(_GUID *)&v24._pszStringData = PKEY_Actions_ActivationContext.fmtid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationTitle);
    spszActivationTitle._cchStringData = -1LL;
    spszActivationTitle._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &propStore->CPropertyStoreHelperBase<IPropertyStore>,
                (_tagpropertykey *)&v24,
                &spszActivationTitle._pszStringData) < 0 )
    {
      pbHash = 0;
      do
        ++v6;
      while ( spszActionName._pszStringData[v6] );
      HashData((BYTE *)spszActionName._pszStringData, 2 * v6, (BYTE *)&pbHash, 4u);
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &spszActivationContext,
             (wchar_t *)L"act_%u",
             pbHash);
    }
    else
    {
      memset(&spszId, 0, sizeof(spszId));
      *(_GUID *)&v24._pszStringData = PKEY_Comment.fmtid;
      LODWORD(v24._cchStringDataCapacity) = PKEY_Comment.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
      spszId._cchStringData = -1LL;
      spszId._cchStringDataCapacity = -1LL;
      v8 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &propStore->CPropertyStoreHelperBase<IPropertyStore>,
                  (_tagpropertykey *)&v24,
                  &spszId._pszStringData) < 0;
      pbHash = 0;
      v9 = -1LL;
      if ( v8 )
      {
        do
          ++v9;
        while ( spszActivationTitle._pszStringData[v9] );
        HashData((BYTE *)spszActivationTitle._pszStringData, 2 * v9, (BYTE *)&pbHash, 4u);
        v14 = pbHash;
        v28 = 0;
        do
          ++v6;
        while ( spszActionName._pszStringData[v6] );
        HashData((BYTE *)spszActionName._pszStringData, 2 * v6, (BYTE *)&v28, 4u);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszActivationContext,
                (wchar_t *)L"act_%u_%u",
                v28,
                v14);
      }
      else
      {
        do
          ++v9;
        while ( spszId._pszStringData[v9] );
        HashData((BYTE *)spszId._pszStringData, 2 * v9, (BYTE *)&pbHash, 4u);
        v10 = -1LL;
        v11 = pbHash;
        v28 = 0;
        do
          ++v10;
        while ( spszActivationTitle._pszStringData[v10] );
        HashData((BYTE *)spszActivationTitle._pszStringData, 2 * v10, (BYTE *)&v28, 4u);
        v12 = v28;
        *(_DWORD *)v21 = 0;
        do
          ++v6;
        while ( spszActionName._pszStringData[v6] );
        HashData((BYTE *)spszActionName._pszStringData, 2 * v6, v21, 4u);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszActivationContext,
                (wchar_t *)L"act_%u_%u%u",
                *(unsigned int *)v21,
                v12,
                v11);
      }
      v7 = v13;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
    }
    if ( v7 >= 0 )
    {
      *ppszId = spszActivationContext._pszStringData;
      memset(&spszActivationContext, 0, sizeof(spszActivationContext));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationTitle);
    p_spszActivationContext = &spszActivationContext;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszActivationContext);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActionName);
  return (unsigned int)v7;
}
