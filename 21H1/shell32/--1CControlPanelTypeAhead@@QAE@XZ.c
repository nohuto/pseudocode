/*
 * XREFs of ??1CControlPanelTypeAhead@@QAE@XZ @ 0x69973A65
 * Callers:
 *     ??0CControlPanelCategoryModuleInner@@QAE@XZ @ 0x698EC419 (--0CControlPanelCategoryModuleInner@@QAE@XZ.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelTypeAhead::~CControlPanelTypeAhead(HDSA *this)
{
  if ( *this )
  {
    DSA_Destroy(*this);
    *this = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 1));
}
