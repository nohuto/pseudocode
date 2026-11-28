/*
 * XREFs of ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180434728
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x180434974 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPA.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x180435DD8 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180436FC0 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszUserSid,
        LOCK_SCREEN_APPLICATION_CAPABILITIES pszAddedAppId,
        const wchar_t *ppsAddedAppProperties,
        IPropertyStore *pszRemovedAppId,
        wchar_t *ppsRemovedAppProperties,
        IPropertyStore *pszRemovedPackageFullName,
        const wchar_t *pszUserSid_0)
{
  __int64 v8; // rbx
  const wchar_t *v9; // r14
  __int64 v10; // rsi
  int v12; // edi
  IPropertyStore *v13; // r13
  HRESULT ParentAppId; // eax
  CLockScreenApplicationManagerBase *v15; // rcx
  wchar_t *v16; // r15
  CLockScreenApplicationManagerBase *v17; // rcx
  CLockScreenApplicationManagerBase *v18; // rcx
  const wchar_t *v19; // r14
  IPropertyStore *v20; // r13
  CLockScreenApplicationManagerBase *v21; // rcx
  wchar_t *v22; // r15
  CLockScreenApplicationManagerBase *v23; // rcx
  CLockScreenApplicationManagerBase *v24; // rcx
  wchar_t *ppszAppIds[2]; // [rsp+40h] [rbp-20h] BYREF
  wchar_t *ppszPackageFullNames[2]; // [rsp+50h] [rbp-10h] BYREF
  CLockScreenApplicationManagerBase *cDuplicates; // [rsp+A0h] [rbp+40h] BYREF
  int pfAddedToLockscreen; // [rsp+B0h] [rbp+50h] BYREF
  wchar_t *pszParentRemovedAppId; // [rsp+B8h] [rbp+58h] BYREF

  cDuplicates = this;
  v8 = 0LL;
  v9 = ppsAddedAppProperties;
  v10 = 0LL;
  pfAddedToLockscreen = 0;
  v12 = 0;
  if ( !ppsAddedAppProperties )
    goto LABEL_13;
  v13 = pszRemovedAppId;
  ParentAppId = GetParentAppId(ppsAddedAppProperties, pszRemovedAppId, &pszParentRemovedAppId);
  v12 = ParentAppId;
  pfAddedToLockscreen = ParentAppId;
  v15 = (CLockScreenApplicationManagerBase *)(ParentAppId + 0x80000000);
  if ( ((unsigned int)v15 & 0x80000000) != 0 || ParentAppId == -2147023728 )
  {
    v16 = pszParentRemovedAppId;
    LODWORD(cDuplicates) = 0;
    pfAddedToLockscreen = CLockScreenApplicationManagerBase::_CheckForDuplicate(
                            v15,
                            pszUserSid,
                            v9,
                            pszParentRemovedAppId,
                            LSAC_BADGE,
                            (unsigned int *)&cDuplicates);
    v12 = pfAddedToLockscreen;
    if ( pfAddedToLockscreen >= 0 )
    {
      pfAddedToLockscreen = CLockScreenApplicationManagerBase::_CheckForDuplicate(
                              v17,
                              pszUserSid,
                              v9,
                              v16,
                              LSAC_TILE,
                              (unsigned int *)&cDuplicates);
      v12 = pfAddedToLockscreen;
      if ( pfAddedToLockscreen >= 0 && (_DWORD)cDuplicates == 1 )
      {
        if ( v16 )
          v9 = v16;
        pfAddedToLockscreen = CLockScreenApplicationManagerBase::_UpdateDeltaList(
                                v18,
                                ppszPackageFullNames,
                                ppszAppIds,
                                (unsigned __int8 *)&pfAddedToLockscreen,
                                v9,
                                v13,
                                0LL,
                                1u);
        v12 = pfAddedToLockscreen;
        if ( pfAddedToLockscreen >= 0 )
          v10 = 1LL;
      }
    }
    CoTaskMemFree_0(v16);
  }
  if ( v12 >= 0 )
  {
LABEL_13:
    v19 = ppsRemovedAppProperties;
    if ( ppsRemovedAppProperties )
    {
      v20 = pszRemovedPackageFullName;
      v12 = GetParentAppId(ppsRemovedAppProperties, pszRemovedPackageFullName, &pszParentRemovedAppId);
      pfAddedToLockscreen = v12;
      if ( ((v12 + 0x80000000) & 0x80000000) != 0 || v12 == -2147023728 )
      {
        v22 = pszParentRemovedAppId;
        LODWORD(cDuplicates) = 0;
        pfAddedToLockscreen = CLockScreenApplicationManagerBase::_CheckForDuplicate(
                                v21,
                                pszUserSid,
                                v19,
                                pszParentRemovedAppId,
                                LSAC_BADGE,
                                (unsigned int *)&cDuplicates);
        v12 = pfAddedToLockscreen;
        if ( pfAddedToLockscreen >= 0 )
        {
          pfAddedToLockscreen = CLockScreenApplicationManagerBase::_CheckForDuplicate(
                                  v23,
                                  pszUserSid,
                                  v19,
                                  v22,
                                  LSAC_TILE,
                                  (unsigned int *)&cDuplicates);
          v12 = pfAddedToLockscreen;
          if ( pfAddedToLockscreen >= 0 && !(_DWORD)cDuplicates )
          {
            if ( v22 )
              v19 = v22;
            pfAddedToLockscreen = CLockScreenApplicationManagerBase::_UpdateDeltaList(
                                    v24,
                                    &ppszPackageFullNames[v10],
                                    &ppszAppIds[v10],
                                    (unsigned __int8 *)&pfAddedToLockscreen + (unsigned int)v10,
                                    v19,
                                    v20,
                                    pszUserSid_0,
                                    0);
            v12 = pfAddedToLockscreen;
            if ( pfAddedToLockscreen >= 0 )
              v10 = (unsigned int)(v10 + 1);
          }
        }
        CoTaskMemFree_0(v22);
      }
    }
  }
  if ( (_DWORD)v10 )
  {
    do
    {
      CoTaskMemFree_0(ppszAppIds[v8]);
      CoTaskMemFree_0(ppszPackageFullNames[v8++]);
      --v10;
    }
    while ( v10 );
    return (unsigned int)pfAddedToLockscreen;
  }
  return (unsigned int)v12;
}
