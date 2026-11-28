/*
 * XREFs of ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ @ 0x69983CB1
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF0FD5 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

_DWORD *__thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(
        _DWORD *this)
{
  _DWORD *result; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this);
  this[1] = -1;
  result = this;
  this[2] = -1;
  return result;
}
