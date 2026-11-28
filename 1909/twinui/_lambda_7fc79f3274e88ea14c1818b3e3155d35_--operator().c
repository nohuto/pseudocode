/*
 * XREFs of _lambda_7fc79f3274e88ea14c1818b3e3155d35_::operator() @ 0x1800BCE74
 * Callers:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18007ECE4 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180035098 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003D6A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18008CA00 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall lambda_7fc79f3274e88ea14c1818b3e3155d35_::operator()(__int64 a1)
{
  void **v2; // rax
  HRESULT StrAlloc; // ebx
  HRESULT v4; // eax
  unsigned __int64 v5; // r11
  __int64 v6; // rdx
  HSTRING *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  pv = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  StrAlloc = PSPropertyBag_ReadStrAlloc(**(IPropertyBag ***)a1, **(LPCWSTR **)(a1 + 8), (PWSTR *)v2);
  if ( StrAlloc >= 0 )
  {
    v4 = StringCchLengthW((const unsigned __int16 *)pv, **(_QWORD **)(a1 + 16), &v11);
    StrAlloc = v4;
    if ( v4 < 0 )
    {
      v6 = 146LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_8;
    }
    v7 = *(HSTRING **)(a1 + 24);
    v11 = v5;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(v7, (const WCHAR **)&v11);
    StrAlloc = v4;
    if ( v4 < 0 )
    {
      v6 = 147LL;
      goto LABEL_6;
    }
    StrAlloc = 0;
  }
LABEL_8:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)StrAlloc;
}
