/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch$35 @ 0x1800E9AE5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch_35(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 120) = wil::ResultFromCaughtException(a1);
  return &loc_1800E9AB6;
}
