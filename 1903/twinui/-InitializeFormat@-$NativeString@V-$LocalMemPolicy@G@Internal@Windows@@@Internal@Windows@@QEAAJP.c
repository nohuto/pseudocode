/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18041CA80
 * Callers:
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18041C858 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ef7be547338e12b5ef1f168ffcb92f03___ @ 0x18041C2C8 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_18041C2C8.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *this,
        wchar_t *pszFormat,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, pszFormat);
  return Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ef7be547338e12b5ef1f168ffcb92f03___(
           this,
           pszFormat,
           (Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_ef7be547338e12b5ef1f168ffcb92f03> *)va);
}
