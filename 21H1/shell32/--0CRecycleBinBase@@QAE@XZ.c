/*
 * XREFs of ??0CRecycleBinBase@@QAE@XZ @ 0x6991AC2E
 * Callers:
 *     ?CreateInstance@CRecycleBinBase@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991ABB0 (-CreateInstance@CRecycleBinBase@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CRecycleBinBase *__thiscall CRecycleBinBase::CRecycleBinBase(CRecycleBinBase *this)
{
  CRecycleBinBase *result; // eax

  *(_DWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 19) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
  *((_DWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
  *((_DWORD *)this + 23) = 1;
  return result;
}
