/*
 * XREFs of _lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator() @ 0x180343D9C
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1803524B0 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180352680 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator()(__int64 a1)
{
  HRESULT RestrictionAccessHKEYWorker; // edi
  HRESULT v4; // ebx
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *v5; // [rsp+38h] [rbp-18h]
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *v6; // [rsp+38h] [rbp-18h]
  HKEY__ *ptr; // [rsp+40h] [rbp-10h] BYREF
  char v8; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+8h]

  v5 = *(wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > **)(a1 + 16);
  ptr = 0LL;
  v8 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  BaselineAllowed,
                                  **(NamespaceRestrictionCategory **)a1,
                                  0LL,
                                  **(const wchar_t ***)(a1 + 8),
                                  &ptr);
  if ( v8 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v5,
      ptr);
  if ( RestrictionAccessHKEYWorker >= 0 )
  {
    if ( !**(_QWORD **)(a1 + 16) )
      return 0LL;
    v6 = *(wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > **)(a1 + 24);
    ptr = 0LL;
    v8 = 1;
    v4 = TryGetRestrictionAccessHKEYWorker(
           OptionalBlocked,
           **(NamespaceRestrictionCategory **)a1,
           0LL,
           **(const wchar_t ***)(a1 + 8),
           &ptr);
    if ( v8 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        v6,
        ptr);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xECu,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v4);
      return (unsigned int)v4;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE2u,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      RestrictionAccessHKEYWorker);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
}
