/*
 * XREFs of ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x18014D2D8
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801472B0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x18014CFA4 (-_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Founda.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const WCHAR *a3)
{
  HSTRING_HEADER *v4; // rdi
  SystemSettings::DataModel::CWebAuthHelper *v5; // rcx
  int v6; // ebx
  enum tagURLZONE v7; // r8d
  struct Windows::Foundation::IUriRuntimeClass *v8; // rcx
  struct Windows::Foundation::IUriRuntimeClass *v10; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v11[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v12; // [rsp+38h] [rbp-30h] BYREF

  v11[1] = (const WCHAR *)-2LL;
  v11[0] = a3;
  v10 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, v11);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *, PVOID, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)a2 + 48LL))(
         a2,
         v4[1].Reserved.Reserved1,
         &v10);
  if ( v6 >= 0 )
    v6 = SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(v5, v10, v7);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
