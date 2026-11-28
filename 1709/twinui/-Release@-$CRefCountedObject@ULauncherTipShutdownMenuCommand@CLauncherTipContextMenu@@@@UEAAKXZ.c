/*
 * XREFs of ?Release@?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@UEAAKXZ @ 0x1802C3430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::Release(
        CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->spszCommandName);
    operator delete(this);
  }
  return v2;
}
