/*
 * XREFs of ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEAAV012@$$QAV012@@Z @ 0x69BDE395
 * Callers:
 *     ?Initialize@LaunchSettingsPageHandler@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69BDE560 (-Initialize@LaunchSettingsPageHandler@@UAGJPBGPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

_DWORD *__thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        _DWORD *this,
        int *a2)
{
  int v3; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this);
  this[1] = a2[1];
  this[2] = a2[2];
  v3 = *a2;
  *a2 = 0;
  a2[2] = 0;
  a2[1] = 0;
  *this = v3;
  return this;
}
