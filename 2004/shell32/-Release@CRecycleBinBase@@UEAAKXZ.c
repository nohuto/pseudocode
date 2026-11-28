/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180083EB0
 * Callers:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180083C48 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180083DF0 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinBase@@W7EAAKXZ @ 0x180136610 (-Release@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x180136620 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x1800AFC40 (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::Release(CRecycleBinBase *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    CRecycleBinBase::_Dispose(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return v2;
}
