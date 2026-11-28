/*
 * XREFs of sub_1C0068F90 @ 0x1C0068F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C0069500 @ 0x1C0069500 (sub_1C0069500.c)
 */

__int64 __fastcall sub_1C0068F90(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  int v3; // r8d
  int v4; // r9d
  __int64 v5; // rdi
  __int64 v6; // rbp
  NTSTATUS v7; // ebx
  __int64 v8; // rbx
  int v9; // r8d
  _DWORD *v11; // rbx

  if ( !a1 )
    return 3221225485LL;
  v2 = *(_QWORD *)(a1 + 200);
  result = sub_1C0069500(v2);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 292) & 1) != 0 )
    {
      v5 = *(_QWORD *)(v2 + 32);
      if ( v5 )
      {
        v6 = **(_QWORD **)(v5 + 8);
        sub_1C000BBD0(v6, 9, v3, v4);
        v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 32), 0LL, File, 1u, 0x20u);
        if ( v7 >= 0 )
        {
          v8 = *(_QWORD *)(v2 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v8 + 1872), Executive, 0, 0, 0LL);
          v9 = *(unsigned __int16 *)(v2 + 282);
          *(_DWORD *)(v2 + 292) &= ~1u;
          sub_1C000A2E0(*(_QWORD *)(v2 + 8), (unsigned __int8 *)(v2 + 292), v9 + 8, 4u);
          do
          {
            if ( (*(_DWORD *)(v5 + 1504))-- != 1 )
              break;
            v11 = (_DWORD *)(v5 + 1492);
            *(_DWORD *)(v5 + 1492) &= ~1u;
            sub_1C0004170(
              *(_QWORD *)(**(_QWORD **)(v5 + 8) + 104LL),
              *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
              v5 + 1492,
              *(unsigned __int16 *)(v5 + 1480) + 8,
              4u);
            v5 = *(_QWORD *)(v5 + 24);
          }
          while ( (*v11 & 2) == 0 );
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 1872LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 32), 0LL, 0x20u);
          v7 = 0;
        }
        sub_1C0005C00((volatile signed __int32 *)v6, 9);
        return (unsigned int)v7;
      }
      else
      {
        return 3221225858LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
