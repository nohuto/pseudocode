/*
 * XREFs of ??$DPA_ReleaseCB@UIRecycleBin@@@@YGHPAUIRecycleBin@@PAX@Z @ 0x69919CC0
 * Callers:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 */

int __stdcall DPA_ReleaseCB<IRecycleBin>(CRecycleBinBase *p, void *pData)
{
  unsigned int (__stdcall *v2)(CRecycleBinBase *__hidden); // esi

  if ( p )
  {
    v2 = *(unsigned int (__stdcall **)(CRecycleBinBase *__hidden))(*(_DWORD *)p + 8);
    if ( v2 == CRecycleBinBase::Release )
      CRecycleBinBase::Release(p);
    else
      ((void (__thiscall *)(_DWORD, CRecycleBinBase *))v2)(*(_DWORD *)(*(_DWORD *)p + 8), p);
  }
  return 1;
}
