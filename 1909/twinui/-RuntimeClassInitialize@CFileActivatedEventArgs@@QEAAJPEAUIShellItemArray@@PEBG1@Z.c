/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x1804285A0
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804284D4 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004068C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801873E0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804030E4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180428088 (--$AsAgile@U-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@WR.c)
 *     ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180428458 (-CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU-$IVectorView.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        struct IShellItemArray *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  char *v4; // rsi
  int v9; // ebx
  IUnknown *v10; // rbx
  IAgileReference **v11; // rax
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  char *v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = (char *)this + 336;
  if ( *((_QWORD *)this + 42) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !a3 )
    a3 = &pszDefault;
  if ( a3 )
    v9 = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 44, a3);
  else
    v9 = -2147467261;
  if ( v9 >= 0 )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v9 = CreateStorageItemVectorViewFromShellItemArray((__int64)a2, (__int64)a4, &pUnk);
    if ( v9 >= 0 )
    {
      v10 = pUnk;
      v14 = v4;
      v11 = (IAgileReference **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v14);
      v9 = Microsoft::WRL::AsAgile<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>(
             v10,
             v11);
      if ( v9 >= 0 )
        v9 = Windows::Internal::String::Initialize((HSTRING *)this + 52, &pszDefault, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  return (unsigned int)v9;
}
