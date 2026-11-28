/*
 * XREFs of ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18027630C
 * Callers:
 *     ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBG@Z @ 0x180278684 (-CreateCloudStoreDefault@details@wil@@YA-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING__ *__fastcall wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(
        HSTRING__ *result,
        const wchar_t *acid)
{
  int v3; // eax
  HRESULT ActivationFactory; // eax
  HSTRING string[3]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER stringHeader; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  string[2] = result;
  v3 = WindowsCreateStringReference(
         RuntimeClass_Windows_Internal_Storage_Cloud_CloudStore,
         0x29u,
         &stringHeader,
         string);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x79u, "internal\\sdk\\inc\\wil\\clouddata.h", v3);
    __debugbreak();
  }
  *(_QWORD *)result = 0LL;
  ActivationFactory = RoGetActivationFactory(string[0], &GUID_fc73907e_e219_4b15_9c14_90c3add7ad22, result);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x7Cu, "internal\\sdk\\inc\\wil\\clouddata.h", ActivationFactory);
    __debugbreak();
  }
  return result;
}
