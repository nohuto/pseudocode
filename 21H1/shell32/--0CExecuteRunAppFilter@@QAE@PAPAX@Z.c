/*
 * XREFs of ??0CExecuteRunAppFilter@@QAE@PAPAX@Z @ 0x69CF47C1
 * Callers:
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 * Callees:
 *     ??0CObjectWithSite@@QAE@XZ @ 0x69A1EA61 (--0CObjectWithSite@@QAE@XZ.c)
 */

CExecuteRunAppFilter *__thiscall CExecuteRunAppFilter::CExecuteRunAppFilter(CExecuteRunAppFilter *this, void **a2)
{
  CExecuteRunAppFilter *v2; // edx
  _DWORD *v3; // ecx

  CObjectWithSite::CObjectWithSite((CExecuteRunAppFilter *)((char *)this + 8));
  *(_DWORD *)v2 = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v2 + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  *v3 = &CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v2 + 4) = 1;
  *((_DWORD *)v2 + 5) = a2;
  if ( a2 )
    *a2 = 0;
  return v2;
}
