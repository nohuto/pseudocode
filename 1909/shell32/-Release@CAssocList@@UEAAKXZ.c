/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x1800866B0
 * Callers:
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x180045A20 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     AssocCreateForClasses @ 0x180086740 (AssocCreateForClasses.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x180119DF0 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x180204F10 (CreateAndInitAssocList.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18004D9C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this, 0x38uLL);
  }
  return v2;
}
