/*
 * XREFs of ??0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z @ 0x69AAEC56
 * Callers:
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x6999045D (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

CItemAncestorIterator *__thiscall CItemAncestorIterator::CItemAncestorIterator(
        CItemAncestorIterator *this,
        IUnknown *punk)
{
  int *v3; // ecx

  *(_DWORD *)this = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 1);
  v3 = (int *)((char *)this + 12);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  if ( *(int *)this < 0 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v3);
  }
  else
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v3);
    *(_DWORD *)this = STORAGE_SHGetDesktopFolderWorker((IShellFolder **)this + 3);
  }
  return this;
}
