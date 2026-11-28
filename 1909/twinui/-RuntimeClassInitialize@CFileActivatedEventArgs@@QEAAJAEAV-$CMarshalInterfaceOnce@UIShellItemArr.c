/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804284D4
 * Callers:
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBGAEAY0EB@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@$$QEAPEBGAEAY0EB@G2@Z @ 0x18014B8F4 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180115310 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x1804285A0 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        CMarshaledInterface *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const WCHAR *a5)
{
  int v9; // ebx
  const WCHAR *v10; // rdx
  struct IShellItemArray *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v12 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v9 = CMarshaledInterface::_Unmarshal(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v12, 1);
    if ( v9 >= 0 )
    {
      v9 = CFileActivatedEventArgs::RuntimeClassInitialize((CFileActivatedEventArgs *)this, v12, a3, a4);
      if ( v9 >= 0 )
      {
        v10 = a5;
        if ( !a5 )
          v10 = &pszDefault;
        if ( v10 )
          v9 = Windows::Internal::String::_InitializeHelper(this + 52, v10);
        else
          v9 = -2147467261;
      }
    }
  }
  else
  {
    v9 = -2147467259;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
