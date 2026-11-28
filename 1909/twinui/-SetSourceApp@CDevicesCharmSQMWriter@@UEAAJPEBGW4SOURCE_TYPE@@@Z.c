/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x1803964A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(__int64 a1, const wchar_t *a2, int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rcx
  int v7; // edx
  _WORD *v8; // rcx

  v3 = a1 + 48;
  v6 = a1 + 48;
  if ( !a3 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(v6, 0LL);
    if ( v7 < 0 )
      goto LABEL_9;
    v8 = *(_WORD **)v3;
    goto LABEL_8;
  }
  a2 = L"Desktop";
  if ( a3 != 1 )
    a2 = L"StartScreen";
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(v6, 0LL);
  if ( v7 >= 0 )
  {
    v8 = *(_WORD **)v3;
LABEL_8:
    *v8 = 0;
    *(_QWORD *)(v3 + 8) = 0LL;
  }
LABEL_9:
  if ( v7 >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 24,
                           (__int64)a2,
                           0xFFFFFFFFFFFFFFFFuLL);
  return (unsigned int)v7;
}
