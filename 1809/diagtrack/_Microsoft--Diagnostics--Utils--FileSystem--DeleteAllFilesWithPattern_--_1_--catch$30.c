/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch$30 @ 0x180041F83
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch_30(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return &loc_180041F2D;
}
