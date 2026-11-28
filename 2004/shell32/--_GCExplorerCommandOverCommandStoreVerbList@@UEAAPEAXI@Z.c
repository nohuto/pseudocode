/*
 * XREFs of ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x18031C760
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18025AAE0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CExplorerCommandOverCommandStoreVerbList *__fastcall CExplorerCommandOverCommandStoreVerbList::`scalar deleting destructor'(
        CExplorerCommandOverCommandStoreVerbList *this,
        char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 10) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
    CoTaskMemFree(v4);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
