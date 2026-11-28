/*
 * XREFs of ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180352680
 * Callers:
 *     _lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator() @ 0x180343D9C (_lambda_5381bfbbc525e268aea1fb7d08f2526f_--operator().c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180345984 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1803524B0 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG3PEAPEAU1@@Z @ 0x180352358 (-TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestric.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryGetRestrictionAccessHKEYWorker(
        NamespaceRestrictionKeyArea keyArea,
        NamespaceRestrictionCategory category,
        const wchar_t *restrictionKeyPathOverride,
        const wchar_t *restrictionKeyValue,
        HKEY__ **restrictionKey)
{
  HKEY__ **v9; // rsi
  HRESULT v10; // ebx
  unsigned int v11; // edx
  HKEY__ **v12; // rax
  HKEY__ *ptr; // [rsp+40h] [rbp-10h] BYREF
  char v15; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+18h]

  v9 = restrictionKey;
  *restrictionKey = 0LL;
  restrictionKey = 0LL;
  ptr = 0LL;
  v15 = 1;
  v10 = TryCheckAndOpenRestrictionKey(
          HKEY_LOCAL_MACHINE,
          keyArea,
          category,
          restrictionKeyPathOverride,
          restrictionKeyValue,
          &ptr);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&restrictionKey,
      ptr);
  if ( v10 < 0 )
  {
    v11 = 181;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v10);
    goto LABEL_15;
  }
  v12 = restrictionKey;
  if ( restrictionKey )
    goto LABEL_13;
  if ( (unsigned int)(keyArea + 1) <= 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&restrictionKey,
      0LL);
    ptr = 0LL;
    v15 = 1;
    v10 = TryCheckAndOpenRestrictionKey(
            HKEY_CURRENT_USER,
            keyArea,
            category,
            restrictionKeyPathOverride,
            restrictionKeyValue,
            &ptr);
    if ( v15 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&restrictionKey,
        ptr);
    if ( v10 < 0 )
    {
      v11 = 195;
      goto LABEL_11;
    }
    v12 = restrictionKey;
    if ( restrictionKey )
    {
LABEL_13:
      restrictionKey = 0LL;
      *v9 = (HKEY__ *)v12;
    }
  }
  v10 = 0;
LABEL_15:
  if ( restrictionKey )
    RegCloseKey((HKEY)restrictionKey);
  return (unsigned int)v10;
}
