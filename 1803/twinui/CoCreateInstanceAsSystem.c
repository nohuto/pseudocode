/*
 * XREFs of CoCreateInstanceAsSystem @ 0x1803F93EC
 * Callers:
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1803D3AF8 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CoCreateCOMTaskServerObject @ 0x1803F930C (CoCreateCOMTaskServerObject.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  int v10; // [rsp+20h] [rbp-18h]
  LPVOID v11; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v8 = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v10, &v11);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v11 + 24LL))(
           v11,
           &CLSID_ImageSanitizationBroker,
           0LL,
           &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
