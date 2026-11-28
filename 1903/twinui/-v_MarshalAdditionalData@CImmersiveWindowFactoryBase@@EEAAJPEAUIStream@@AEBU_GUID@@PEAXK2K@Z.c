/*
 * XREFs of ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180421EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180421B8C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CAX_N.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_MarshalAdditionalData(
        CImmersiveWindowFactoryBase *this,
        IStream *pstm,
        const _GUID *__formal,
        void *a4)
{
  HRESULT v6; // ebx
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  bool fInitializedColors; // [rsp+30h] [rbp+8h] BYREF

  v6 = IStream_Write(pstm, &this->_dwExtraData, 0x10u);
  if ( v6 >= 0 )
  {
    v6 = IStream_Write(pstm, &this->_rcAppWindow.right, 4u);
    if ( v6 >= 0 )
    {
      v6 = IStream_Write(pstm, (char *)&this->_hwnd + 1, 1u);
      if ( v6 >= 0 )
      {
        fInitializedColors = 0;
        v6 = IStream_Write(pstm, &fInitializedColors, 1u);
        if ( v6 >= 0 )
        {
          v6 = IStream_Write(pstm, &this->_pszAppID, 1u);
          if ( v6 >= 0 )
          {
            if ( LOBYTE(this->_pszAppID) )
              v6 = IStream_Write(pstm, (char *)&this->_pszAppID + 4, 4u);
            if ( v6 >= 0 )
            {
              v6 = IStream_Write(pstm, &this->_fInitializedOrientation, 1u);
              if ( v6 >= 0 && this->_fInitializedOrientation )
                v6 = IStream_Write(pstm, &this->_orientation, 4u);
            }
          }
        }
        wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsageToService(v8, v7, v9);
        if ( v6 >= 0 )
          return (unsigned int)IStream_Write(pstm, &this->_fAllowSplashScreen, 4u);
      }
    }
  }
  return (unsigned int)v6;
}
