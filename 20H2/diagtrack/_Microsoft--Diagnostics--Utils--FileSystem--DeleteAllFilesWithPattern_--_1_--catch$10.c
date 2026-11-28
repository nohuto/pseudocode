/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch$10 @ 0x1802C1ADE
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801664E8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch_10(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
