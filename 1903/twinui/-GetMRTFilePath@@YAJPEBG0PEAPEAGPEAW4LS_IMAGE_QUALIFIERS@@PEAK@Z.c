/*
 * XREFs of ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180436BAC
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180411B6C (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180434E64 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SSd @ 0x180436648 (WPP_SF_SSd.c)
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180438404 (-_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180438700 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall GetMRTFilePath(
        const wchar_t *pszPackageFullName,
        const wchar_t *pszFilePath,
        wchar_t **ppszMRTFilePath,
        LS_IMAGE_QUALIFIERS *plsiq,
        IResourceCandidate *pulScale)
{
  unsigned int *v6; // r15
  HRESULT _a3; // ebx
  _QWORD *v11; // rcx
  USHORT v12; // dx
  wchar_t *pszPathToUse; // [rsp+30h] [rbp-10h] BYREF
  IResourceMap *pResourceMap; // [rsp+38h] [rbp-8h] BYREF
  IMrtResourceManager *pMRM; // [rsp+80h] [rbp+40h] BYREF
  INamedResource *pnrFile; // [rsp+88h] [rbp+48h] BYREF

  *ppszMRTFilePath = 0LL;
  *plsiq = LSIQ_NONE;
  v6 = (unsigned int *)pulScale;
  LODWORD(pulScale->__vftable) = 100;
  _a3 = CoCreateInstance_0(
          &CLSID_MrtResourceManager,
          0LL,
          1u,
          &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
          (LPVOID *)&pMRM);
  if ( _a3 >= 0 )
  {
    _a3 = pMRM->InitializeForPackage(pMRM, pszPackageFullName);
    if ( _a3 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_29;
      v12 = 24;
    }
    else
    {
      _a3 = pMRM->GetMainResourceMap(pMRM, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, (void **)&pResourceMap);
      if ( _a3 >= 0 )
      {
        _a3 = _ValidateAndConvertMsAppxUri(pszPackageFullName, pszFilePath, &pszPathToUse);
        if ( _a3 >= 0 )
        {
          _a3 = pResourceMap->GetNamedResource(
                  pResourceMap,
                  pszPathToUse,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  (void **)&pnrFile);
          if ( _a3 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_SSd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x16u,
                WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
                (const _GUID *)pszFilePath,
                (const _GUID *)pszPackageFullName,
                _a3);
          }
          else
          {
            _a3 = pnrFile->Resolve(pnrFile, &pulScale);
            if ( _a3 < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                WPP_SF_SSd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x15u,
                  WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
                  (const _GUID *)pszFilePath,
                  (const _GUID *)pszPackageFullName,
                  _a3);
            }
            else
            {
              _a3 = pulScale->ToFilePath(pulScale, ppszMRTFilePath);
              if ( _a3 < 0 )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  WPP_SF_SSd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x14u,
                    WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
                    (const _GUID *)pszFilePath,
                    (const _GUID *)pszPackageFullName,
                    _a3);
              }
              else
              {
                _GetImageResourceQualifiers(pulScale, plsiq, v6);
              }
              pulScale->Release(pulScale);
            }
            pnrFile->Release(pnrFile);
          }
          CoTaskMemFree_0(pszPathToUse);
        }
        pResourceMap->Release(pResourceMap);
        goto LABEL_29;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_29:
        pMRM->Release(pMRM);
        return (unsigned int)_a3;
      }
      v12 = 23;
    }
    WPP_SF_SSd(
      v11[2],
      v12,
      WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
      (const _GUID *)pszFilePath,
      (const _GUID *)pszPackageFullName,
      _a3);
    goto LABEL_29;
  }
  return (unsigned int)_a3;
}
