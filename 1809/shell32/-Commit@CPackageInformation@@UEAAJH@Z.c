/*
 * XREFs of ?Commit@CPackageInformation@@UEAAJH@Z @ 0x18001E340
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x18001E36C (-_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ.c)
 */

__int64 __fastcall CPackageInformation::Commit(CPackageInformation *this)
{
  if ( (unsigned int)(*((_DWORD *)this + 32) + 1) > 1 )
    return CPackageInformation::_CommitApplicationViewNodeInstall(this);
  CPackageInformation::_CommitApplicationViewNodeUninstall(this);
  return 0LL;
}
