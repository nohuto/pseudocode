/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x180482640
 * Callers:
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801C748C (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x1804826CC (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        CMarshalInterfaceOnce<IShellItemArray> *marshal,
        const wchar_t *pszVerb)
{
  const wchar_t *v6; // r9
  IShellItemArray *ptr; // rdx
  int v8; // ebx
  int v9; // eax
  Microsoft::WRL::ComPtr<IShellItemArray> spShellItemArray; // [rsp+38h] [rbp+10h] BYREF

  spShellItemArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
  ptr = 0LL;
  v8 = -2147467259;
  spShellItemArray.ptr_ = 0LL;
  if ( marshal->_spMarshaledInterface._spMarshal.ptr_ )
  {
    v9 = CMarshaledInterface::_Unmarshal(
           &marshal->_spMarshaledInterface,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (void **)&spShellItemArray.ptr_,
           1);
    ptr = spShellItemArray.ptr_;
    v8 = v9;
  }
  if ( v8 >= 0 )
    v8 = CFileActivatedEventArgs::RuntimeClassInitialize(this, ptr, pszVerb, v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
  return (unsigned int)v8;
}
