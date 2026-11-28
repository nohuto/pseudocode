/*
 * XREFs of ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18025361C
 * Callers:
 *     ReportNavigationRestriction @ 0x1802553F0 (ReportNavigationRestriction.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18049FE48 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x180539004 (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A8F0C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
        _QWORD *a1)
{
  __int64 result; // rax
  __int64 *v2; // rcx
  __int16 v3; // r10
  __int16 v4; // r11
  unsigned __int64 i; // r9

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  for ( i = 0LL; i < v2[1]; ++i )
  {
    result = *v2;
    if ( *(_WORD *)(*v2 + 2 * i) == v4 )
      *(_WORD *)(result + 2 * i) = v3;
  }
  return result;
}
