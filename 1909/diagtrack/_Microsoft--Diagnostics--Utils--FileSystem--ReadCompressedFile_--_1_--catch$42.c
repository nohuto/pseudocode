/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch$42 @ 0x1800AD437
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch_42(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return &loc_1800AD3CB;
}
