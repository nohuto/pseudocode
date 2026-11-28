/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x180408584
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804084BC (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18016C078 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803DCC80 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??$AsAgile@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180408058 (--$AsAgile@U-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@WR.c)
 *     ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180408440 (-CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU-$IVectorView.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        struct IShellItemArray *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  __int64 *v4; // rsi
  int v9; // ebx
  IUnknown *v10; // rbx
  __int64 *v11; // rax
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = (__int64 *)((char *)this + 336);
  if ( *((_QWORD *)this + 42) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !a3 )
    a3 = (const WCHAR *)&word_1804A8493[1];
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
      v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
      v9 = Microsoft::WRL::AsAgile<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>(
             v10,
             (IAgileReference **)v11);
      if ( v9 >= 0 )
        v9 = Windows::Internal::String::Initialize((HSTRING *)this + 52, (const WCHAR *)&word_1804A8493[1], 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  return (unsigned int)v9;
}
