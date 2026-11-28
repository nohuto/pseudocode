/*
 * XREFs of ??1AutoHandleHKEY@Common@@QEAA@XZ @ 0x1800A12AC
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x1800245A4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

void __fastcall Common::AutoHandleHKEY::~AutoHandleHKEY(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( (unsigned __int64)v1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v1);
}
