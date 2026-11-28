/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180421D90
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180421B8C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CAX_N.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const _GUID *__formal,
        unsigned __int64 a3,
        unsigned int a4,
        void *__formal_0,
        unsigned int a6,
        unsigned int *pSize)
{
  unsigned int v7; // esi
  wil::ReportingKind v8; // edx
  unsigned int v9; // edi
  signed int v10; // ebx
  unsigned int v11; // ecx

  *pSize = 0;
  v7 = -1;
  v8 = LOBYTE(this->_pszAppID) != 0
     ? SuppressSetErrorInfo|ForceExceptions|SuppressExceptions|0x10
     : UseSetErrorInfo|ForceExceptions|SuppressExceptions|0x10;
  v9 = LOBYTE(this->_pszAppID) != 0 ? 28 : 24;
  if ( v9 < v8 )
  {
    v9 = -1;
    v10 = -2147024362;
  }
  else
  {
    v10 = 0;
    if ( this->_fInitializedOrientation )
      v9 = LOBYTE(this->_pszAppID) != 0 ? 32 : 28;
  }
  wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsageToService((bool)this, v8, a3);
  if ( v10 >= 0 )
  {
    v11 = v9 + 4;
    if ( v9 + 4 >= v9 )
      v7 = v9 + 4;
    v10 = v11 < v9 ? 0x80070216 : 0;
    if ( v11 >= v9 )
      *pSize = v7;
  }
  return (unsigned int)v10;
}
