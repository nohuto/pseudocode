/*
 * XREFs of ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x180355554
 * Callers:
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18033AFE8 (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPickerStatePersistence::Initialize(
        CPickerStatePersistence *this,
        const PICKER_CALLER_INFORMATION *pCallerInformation,
        const wchar_t *pszSettingsIdentifier,
        const wchar_t *pszFallbackRegKey)
{
  unsigned int v8; // edx
  void *v9; // rcx
  wchar_t *pszPackageFamilyName; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r9
  __int64 result; // rax
  unsigned int v14; // edx
  void *v15; // rcx
  wchar_t *pszAppId; // r8
  unsigned __int64 v17; // r9
  unsigned int v18; // edx
  void *v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdi
  wchar_t *pszProcessImageName; // rcx
  unsigned __int64 v23; // rdi
  __int64 v24; // rax
  unsigned int v25; // edx
  void *v26; // rcx
  wchar_t *v27; // r9
  CMemString<CMemString_PolicyCoTaskMem> *p_spszFallbackRegKeyLocation; // r14
  unsigned int v29; // edx
  void *v30; // rcx
  unsigned __int64 dwFlags; // [rsp+20h] [rbp-38h]
  unsigned __int64 dwFlagsa; // [rsp+20h] [rbp-38h]
  unsigned __int64 dwFlagsb; // [rsp+20h] [rbp-38h]

  if ( pCallerInformation->pszPackageFamilyName )
  {
    CoTaskMemFree(this->_spszPackageFamilyName._psz);
    pszPackageFamilyName = pCallerInformation->pszPackageFamilyName;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( pszPackageFamilyName[v12] );
    result = _AllocStringWorker<CTCoAllocPolicy>(
               v9,
               v8,
               pszPackageFamilyName,
               v12,
               dwFlags,
               &this->_spszPackageFamilyName._psz);
    if ( (int)result >= 0 )
    {
      if ( pCallerInformation->pszAppId )
      {
        CoTaskMemFree(this->_spszAppId._psz);
        pszAppId = pCallerInformation->pszAppId;
        v17 = -1LL;
        do
          ++v17;
        while ( pszAppId[v17] );
        result = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, pszAppId, v17, dwFlagsa, &this->_spszAppId._psz);
      }
      else
      {
        result = 0LL;
      }
      if ( (int)result >= 0 )
      {
        CoTaskMemFree(this->_spszSettingsIdentifier._psz);
        v20 = -1LL;
        do
          ++v20;
        while ( pszSettingsIdentifier[v20] );
        result = _AllocStringWorker<CTCoAllocPolicy>(
                   v19,
                   v18,
                   pszSettingsIdentifier,
                   v20,
                   dwFlagsa,
                   &this->_spszSettingsIdentifier._psz);
LABEL_24:
        if ( (int)result >= 0 )
        {
          p_spszFallbackRegKeyLocation = &this->_spszFallbackRegKeyLocation;
          CoTaskMemFree(p_spszFallbackRegKeyLocation->_psz);
          do
            ++v11;
          while ( pszFallbackRegKey[v11] );
          return _AllocStringWorker<CTCoAllocPolicy>(
                   v30,
                   v29,
                   pszFallbackRegKey,
                   v11,
                   dwFlagsb,
                   &p_spszFallbackRegKeyLocation->_psz);
        }
      }
    }
  }
  else
  {
    v11 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( pszSettingsIdentifier[v21] );
    pszProcessImageName = pCallerInformation->pszProcessImageName;
    v23 = v21 + 1;
    if ( pszProcessImageName )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( pszProcessImageName[v24] );
      v23 += v24;
    }
    CoTaskMemFree(this->_spszSettingsIdentifier._psz);
    result = _AllocStringWorker<CTCoAllocPolicy>(v26, v25, 0LL, v23, dwFlags, &this->_spszSettingsIdentifier._psz);
    if ( (int)result >= 0 )
    {
      v27 = (wchar_t *)pszStatus;
      if ( pCallerInformation->pszProcessImageName )
        v27 = pCallerInformation->pszProcessImageName;
      result = StringCchPrintfW(this->_spszSettingsIdentifier._psz, v23, (wchar_t *)L"%s%s", v27, pszSettingsIdentifier);
      goto LABEL_24;
    }
  }
  return result;
}
