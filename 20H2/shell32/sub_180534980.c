/*
 * XREFs of sub_180534980 @ 0x180534980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180531098 @ 0x180531098 (sub_180531098.c)
 */

__int64 __fastcall sub_180534980(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x228uLL);
  if ( v7 )
    v8 = sub_180531098(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  return v5;
}
