/*
 * XREFs of sub_18009E2C0 @ 0x18009E2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B3580 @ 0x1800B3580 (sub_1800B3580.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18009E2C0(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  unsigned int v8; // ebx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805A6AE8;
    throw (std::bad_alloc *)pExceptionObject;
  }
  v6[2] = 1;
  v6[3] = 0;
  *(_QWORD *)v6 = &off_180595AC8;
  *((_QWORD *)v6 + 2) = off_180595AA8;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  v6[10] = 0;
  v8 = sub_1800B3580(v6, a2, a3);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
