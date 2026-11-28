/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ @ 0x18007DE70
 * Callers:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x18007B088 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007DDB0 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinBase@@W7EAAKXZ @ 0x180122D70 (-Release@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x180122D80 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180046EEC (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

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
    operator delete(this, 0x90uLL);
  }
  return v2;
}
