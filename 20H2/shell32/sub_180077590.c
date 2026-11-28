/*
 * XREFs of sub_180077590 @ 0x180077590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077670 @ 0x180077670 (sub_180077670.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     sub_1802FBA38 @ 0x1802FBA38 (sub_1802FBA38.c)
 */

__int64 __fastcall sub_180077590(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xD8uLL);
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805A6AE8;
    throw (std::bad_alloc *)pExceptionObject;
  }
  v8 = (volatile signed __int32 *)sub_180077670(v7, sub_180386EF0);
  v9 = v8;
  if ( v8 )
  {
    v5 = QISearch((void *)v8, &stru_180590910, a2, a3);
    if ( _InterlockedExchangeAdd(v9 + 20, 0xFFFFFFFF) == 1 )
      sub_1802FBA38((LPVOID)v9);
  }
  return v5;
}
