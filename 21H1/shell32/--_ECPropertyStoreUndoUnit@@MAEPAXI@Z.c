/*
 * XREFs of ??_ECPropertyStoreUndoUnit@@MAEPAXI@Z @ 0x69AB5C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPropertyStoreUndoUnit *__thiscall CPropertyStoreUndoUnit::`vector deleting destructor'(
        CPropertyStoreUndoUnit *this,
        char a2)
{
  *(_DWORD *)this = &CPropertyStoreUndoUnit::`vftable'{for `IPersist'};
  *((_DWORD *)this + 1) = &CPropertyStoreUndoUnit::`vftable'{for `IMarshal'};
  *((_DWORD *)this + 2) = &CPropertyStoreUndoUnit::`vftable'{for `IShellUndoUnit'};
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 10);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
