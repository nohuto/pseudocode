/*
 * XREFs of ??_ECExecuteRunAppFilter@@EAEPAXI@Z @ 0x69CF47FD
 * Callers:
 *     ??_ECExecuteRunAppFilter@@G7AEPAXI@Z @ 0x699B5B30 (--_ECExecuteRunAppFilter@@G7AEPAXI@Z.c)
 * Callees:
 *     ??1CObjectWithSite@@UAE@XZ @ 0x6996E968 (--1CObjectWithSite@@UAE@XZ.c)
 */

CExecuteRunAppFilter *__thiscall CExecuteRunAppFilter::`vector deleting destructor'(
        CExecuteRunAppFilter *this,
        char a2)
{
  ElementWrapper **v3; // ecx
  HANDLE ProcessHeap; // eax

  v3 = (ElementWrapper **)((char *)this + 8);
  *(_DWORD *)this = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  *v3 = (ElementWrapper *)&CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
  CObjectWithSite::~CObjectWithSite(v3);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
