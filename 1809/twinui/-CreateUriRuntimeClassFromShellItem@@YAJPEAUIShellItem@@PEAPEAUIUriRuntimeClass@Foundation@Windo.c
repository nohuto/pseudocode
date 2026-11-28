/*
 * XREFs of ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180405328
 * Callers:
 *     ?GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJPEAUHSTRING__@@PEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180128ED0 (-GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180407F5C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x180018B2C (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180084060 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FA18C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z @ 0x1804053E8 (-GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CreateUriRuntimeClassFromShellItem(
        struct IShellItem *a1,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  const unsigned __int16 *v3; // rdx
  int UrlPartFromUrlHandler; // ebx
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  UrlPartFromUrlHandler = GetUrlPartFromUrlHandler(a1, (enum URL_PART)a2, (unsigned __int16 **)&bstrString);
  if ( UrlPartFromUrlHandler >= 0 )
  {
    v8 = 0LL;
    v5 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[23])v3);
    UrlPartFromUrlHandler = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                              *v5,
                              &v8);
    if ( UrlPartFromUrlHandler >= 0 )
    {
      v6 = v8;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, bstrString);
      UrlPartFromUrlHandler = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v6 + 48LL))(
                                v6,
                                string[0],
                                a2);
    }
    SysFreeString(bstrString);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return (unsigned int)UrlPartFromUrlHandler;
}
