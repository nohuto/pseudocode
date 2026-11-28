/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x180376880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(__int64 a1, const unsigned __int16 *a2, int a3)
{
  __int64 result; // rax

  if ( a3 )
  {
    a2 = L"Desktop";
    if ( a3 != 1 )
      a2 = L"StartScreen";
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 48,
             (const unsigned __int16 *)&word_1804A8493[1],
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 24,
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
