/*
 * XREFs of ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x18025B030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18025AAE0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CRemoveMediaServerCommand *__fastcall CRemoveMediaServerCommand::`vector deleting destructor'(
        CRemoveMediaServerCommand *this,
        char a2)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 11);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
