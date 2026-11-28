/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::catch$24 @ 0x18006E8A3
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::catch_24(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return &loc_18006E87B;
}
