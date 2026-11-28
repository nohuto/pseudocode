/*
 * XREFs of ?TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG3PEAPEAU1@@Z @ 0x180352358
 * Callers:
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180352680 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TryCheckAndOpenRestrictionKey(
        HKEY root,
        NamespaceRestrictionKeyArea keyArea,
        NamespaceRestrictionCategory category,
        const wchar_t *restrictionKeyPathOverride,
        const wchar_t *restrictionKeyValue,
        HKEY__ **restrictionKey)
{
  HKEY__ **v7; // rdi
  LSTATUS v8; // eax
  HRESULT v9; // ebx
  LSTATUS Value; // eax
  HKEY__ **v11; // rax
  HKEY__ *ptr; // [rsp+40h] [rbp-10h] BYREF
  char v14; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+8h]

  v7 = restrictionKey;
  *restrictionKey = 0LL;
  if ( keyArea != UseOverride )
    restrictionKeyPathOverride = NamespaceRestrictionRegStringLookup[keyArea][category];
  restrictionKey = 0LL;
  ptr = 0LL;
  v14 = 1;
  v8 = RegOpenKeyExW(root, restrictionKeyPathOverride, 0, 0x20119u, &ptr);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v14 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&restrictionKey,
      ptr);
  if ( v9 >= 0 )
  {
    if ( restrictionKeyValue )
    {
      Value = RegQueryValueExW((HKEY)restrictionKey, restrictionKeyValue, 0LL, 0LL, 0LL, 0LL);
      v9 = Value;
      if ( Value > 0 )
        v9 = (unsigned __int16)Value | 0x80070000;
    }
  }
  if ( v9 != -2147024894 )
  {
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Du,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v9);
      goto LABEL_16;
    }
    v11 = restrictionKey;
    restrictionKey = 0LL;
    *v7 = (HKEY__ *)v11;
  }
  v9 = 0;
LABEL_16:
  if ( restrictionKey )
    RegCloseKey((HKEY)restrictionKey);
  return (unsigned int)v9;
}
