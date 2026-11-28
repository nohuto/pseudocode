/*
 * XREFs of ??_GCPackageInstallStateStoreEnum@@UAEPAXI@Z @ 0x69BDECA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPackageInstallStateStoreEnum@@UAE@XZ @ 0x69BDEBB6 (--1CPackageInstallStateStoreEnum@@UAE@XZ.c)
 */

CPackageInstallStateStoreEnum *__thiscall CPackageInstallStateStoreEnum::`scalar deleting destructor'(
        CPackageInstallStateStoreEnum *this,
        char a2)
{
  CPackageInstallStateStoreEnum::~CPackageInstallStateStoreEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
