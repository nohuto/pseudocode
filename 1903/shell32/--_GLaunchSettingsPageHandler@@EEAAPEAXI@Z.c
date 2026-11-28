/*
 * XREFs of ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x1803CD9DC
 * Callers:
 *     ??_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z @ 0x180122090 (--_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BE910 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

LaunchSettingsPageHandler *__fastcall LaunchSettingsPageHandler::`scalar deleting destructor'(
        LaunchSettingsPageHandler *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((LaunchSettingsPageHandler *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
