/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch$37 @ 0x1801145CE
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch_37(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18011458C;
}
