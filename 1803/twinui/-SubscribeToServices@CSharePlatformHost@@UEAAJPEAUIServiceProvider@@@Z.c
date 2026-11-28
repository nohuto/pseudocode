/*
 * XREFs of ?SubscribeToServices@CSharePlatformHost@@UEAAJPEAUIServiceProvider@@@Z @ 0x180306410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePlatformHost::SubscribeToServices(CSharePlatformHost *this, struct IServiceProvider *a2)
{
  char *v2; // rbx

  v2 = (char *)this + 112;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  return ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_SharePlatformCore,
           &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
           v2);
}
