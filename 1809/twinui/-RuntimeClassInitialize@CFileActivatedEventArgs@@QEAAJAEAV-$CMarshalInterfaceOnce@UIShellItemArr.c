/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804084BC
 * Callers:
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBGAEAY0EB@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@$$QEAPEBGAEAY0EB@G2@Z @ 0x18012A274 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800F25E0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x180408584 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        CMarshaledInterface *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const WCHAR *a5)
{
  struct IShellItemArray *v9; // rdx
  int v10; // ebx
  int v11; // eax
  const WCHAR *v12; // rdx
  struct IShellItemArray *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v9 = 0LL;
  v10 = -2147467259;
  v14 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v11 = CMarshaledInterface::_Unmarshal(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v14, 1);
    v9 = v14;
    v10 = v11;
  }
  if ( v10 >= 0 )
  {
    v10 = CFileActivatedEventArgs::RuntimeClassInitialize((CFileActivatedEventArgs *)this, v9, a3, a4);
    if ( v10 >= 0 )
    {
      v12 = a5;
      if ( !a5 )
        v12 = (const WCHAR *)&word_1804A8493[1];
      if ( v12 )
        v10 = Windows::Internal::String::_InitializeHelper(this + 52, v12);
      else
        v10 = -2147467261;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v10;
}
