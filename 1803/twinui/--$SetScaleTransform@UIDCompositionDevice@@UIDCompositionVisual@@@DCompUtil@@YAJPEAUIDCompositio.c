/*
 * XREFs of ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x1803D5930
 * Callers:
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1803D64C0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
