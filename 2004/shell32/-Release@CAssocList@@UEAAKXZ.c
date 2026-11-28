/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x1800467E0
 * Callers:
 *     AssocCreateForClasses @ 0x180046870 (AssocCreateForClasses.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800AD670 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x18012D920 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x180228AE0 (CreateAndInitAssocList.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::Release(CAssocList *this)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx
  unsigned __int64 v5; // rsi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    v4 = (void *)*((_QWORD *)this + 3);
    if ( v4 )
    {
      v5 = 0LL;
      if ( *((_QWORD *)this + 4) )
      {
        do
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(*((_QWORD *)this + 3) + 8 * v5++));
        while ( v5 < *((_QWORD *)this + 4) );
        v4 = (void *)*((_QWORD *)this + 3);
      }
      CTContainer_PolicyLocalMem::DestroyMem(v4);
      *((_QWORD *)this + 3) = 0LL;
    }
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
