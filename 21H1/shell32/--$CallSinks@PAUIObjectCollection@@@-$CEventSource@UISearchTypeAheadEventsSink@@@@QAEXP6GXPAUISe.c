/*
 * XREFs of ??$CallSinks@PAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QAEXP6GXPAUISearchTypeAheadEventsSink@@PAUIObjectCollection@@@Z1@Z @ 0x69CA8BA4
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD (-_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D (-_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
        int *this,
        void (__thiscall *a2)(_DWORD, void *, unsigned int),
        unsigned int a3)
{
  unsigned int i; // edi
  int result; // eax
  void *v6; // ecx
  void *v7; // [esp+8h] [ebp-4h]

  for ( i = 0; i < this[1]; ++i )
  {
    result = *this;
    v6 = *(void **)(*this + 4 * i);
    v7 = v6;
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      a2(a2, v7, a3);
      result = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return result;
}
