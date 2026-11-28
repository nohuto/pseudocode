/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x1800A6DB0
 * Callers:
 *     AssocCreateForClasses @ 0x1800A6C60 (AssocCreateForClasses.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800BD110 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x1801243C0 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x180202140 (CreateAndInitAssocList.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C61C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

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
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
