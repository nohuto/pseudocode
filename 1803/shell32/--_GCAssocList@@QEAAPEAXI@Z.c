/*
 * XREFs of ??_GCAssocList@@QEAAPEAXI@Z @ 0x1800862F4
 * Callers:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x1800861D0 (-Release@CAssocList@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18009E058 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

CAssocList *__fastcall CAssocList::`scalar deleting destructor'(CAssocList *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 4) )
    {
      do
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)(*((_QWORD *)this + 3) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 4) );
      v2 = (void *)*((_QWORD *)this + 3);
    }
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  CZeroInitNew::operator delete(this);
  return this;
}
