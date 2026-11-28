/*
 * XREFs of CTaskCondition_CreateInstance @ 0x180087E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskCondition_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[3] = 0;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    v7[10] = 0;
    v7[2] = 1;
    *(_QWORD *)v7 = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
    *((_QWORD *)v7 + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v8)(v8, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
