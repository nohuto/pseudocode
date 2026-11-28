/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801A6EB0
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801A6EF0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804174EC (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v3; // rax
  const WCHAR *v4; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( v3 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( v3[(_QWORD)v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v4 = (const WCHAR *)&word_1804A8493[1];
  if ( v3 )
    v4 = v3;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           a1,
           v4,
           (int)v2);
}
