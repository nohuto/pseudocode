/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804232C4
 * Callers:
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBGAEAY0EB@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@$$QEAPEBGAEAY0EB@G2@Z @ 0x18014AB64 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x180423390 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        CMarshalInterfaceOnce<IShellItemArray> *marshal,
        const wchar_t *pszVerb,
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszCallerPackageFamilyName)
{
  int v9; // ebx
  const wchar_t *v10; // rdx
  Microsoft::WRL::ComPtr<IShellItemArray> spShellItemArray; // [rsp+38h] [rbp+10h] BYREF

  spShellItemArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItemArray);
  spShellItemArray.ptr_ = 0LL;
  if ( marshal->_spMarshaledInterface.m_marshal.ptr_ )
  {
    v9 = CMarshaledInterface::_Unmarshal(
           &marshal->_spMarshaledInterface,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (void **)&spShellItemArray.ptr_,
           1);
    if ( v9 >= 0 )
    {
      v9 = CFileActivatedEventArgs::RuntimeClassInitialize(this, spShellItemArray.ptr_, pszVerb, pszPackageFamilyName);
      if ( v9 >= 0 )
      {
        v10 = pszCallerPackageFamilyName;
        if ( !pszCallerPackageFamilyName )
          v10 = pszStatus;
        if ( v10 )
          v9 = Windows::Internal::String::_InitializeHelper(&this->_strCallerPFN, v10);
        else
          v9 = -2147467261;
      }
    }
  }
  else
  {
    v9 = -2147467259;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItemArray);
  return (unsigned int)v9;
}
