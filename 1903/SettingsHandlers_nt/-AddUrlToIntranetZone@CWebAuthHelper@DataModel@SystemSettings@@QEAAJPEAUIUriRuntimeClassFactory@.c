/*
 * XREFs of ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x180187E68
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180183148 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x180188364 (-_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Founda.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const WCHAR *a3)
{
  HSTRING_HEADER *v4; // rbx
  SystemSettings::DataModel::CWebAuthHelper *v5; // rcx
  int v6; // ebx
  enum tagURLZONE v7; // r8d
  struct Windows::Foundation::IUriRuntimeClass *v9; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v10[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v11; // [rsp+38h] [rbp-30h] BYREF

  v10[1] = (const WCHAR *)-2LL;
  v10[0] = a3;
  v9 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, v10, (unsigned int)a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)a2 + 48LL))(
         a2,
         v4[1].Reserved.Reserved1,
         &v9);
  if ( v6 >= 0 )
    v6 = SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(v5, v9, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
