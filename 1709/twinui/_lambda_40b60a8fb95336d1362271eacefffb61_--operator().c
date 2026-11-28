/*
 * XREFs of _lambda_40b60a8fb95336d1362271eacefffb61_::operator() @ 0x18001A454
 * Callers:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18001A2C0 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001BC7C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall lambda_40b60a8fb95336d1362271eacefffb61_::operator()(__int64 a1)
{
  HRESULT StrAlloc; // ebx
  HRESULT v3; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  unsigned __int64 v5; // r11
  Microsoft::WRL::Wrappers::HString *v6; // rcx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > value; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 length; // [rsp+38h] [rbp+10h] BYREF

  value.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &value,
    0LL);
  StrAlloc = PSPropertyBag_ReadStrAlloc(**(IPropertyBag ***)a1, **(LPCWSTR **)(a1 + 8), &value.m_ptr);
  if ( StrAlloc >= 0 )
  {
    v3 = StringCchLengthW(value.m_ptr, **(_QWORD **)(a1 + 16), &length);
    StrAlloc = v3;
    if ( v3 < 0 )
    {
      v8 = 144;
    }
    else
    {
      v6 = *(Microsoft::WRL::Wrappers::HString **)(a1 + 24);
      length = v5;
      v3 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
             v6,
             (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&length,
             v4);
      StrAlloc = v3;
      if ( v3 >= 0 )
      {
        StrAlloc = 0;
        goto LABEL_5;
      }
      v8 = 145;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v3);
  }
LABEL_5:
  if ( value.m_ptr )
    CoTaskMemFree(value.m_ptr);
  return (unsigned int)StrAlloc;
}
