/*
 * XREFs of ??_GCRecycleBinBase@@IAEPAXI@Z @ 0x69973994
 * Callers:
 *     ?CreateInstance@CRecycleBinBase@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991ABB0 (-CreateInstance@CRecycleBinBase@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IAEJXZ @ 0x699625DD (-_Dispose@CRecycleBinBase@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRecycleBinBase *__thiscall CRecycleBinBase::`scalar deleting destructor'(CRecycleBinBase *this, unsigned int a2)
{
  *(_DWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
  *((_DWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
  *((_DWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
  CRecycleBinBase::_Dispose(this);
  operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
