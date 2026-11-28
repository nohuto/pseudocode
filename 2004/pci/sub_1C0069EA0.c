/*
 * XREFs of sub_1C0069EA0 @ 0x1C0069EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C006AB2C (-Process@CPullPin@@AEAAXXZ.c)
 *     sub_1C006AD4C @ 0x1C006AD4C (sub_1C006AD4C.c)
 */

__int64 __fastcall sub_1C0069EA0(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter3, __int64 a3)
{
  ULONG_PTR v4; // rbp
  void *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // r9
  __int64 *i; // rdx
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax

  v4 = (unsigned int)BugCheckParameter3;
  if ( (*(_DWORD *)(BugCheckParameter1 + 32) & 0xE0) != 0 || *(_DWORD *)(BugCheckParameter1 + 1096) != 1 )
    return 3221225488LL;
  if ( (unsigned int)BugCheckParameter3 >= 0x80000000 || !a3 )
    return 3221225485LL;
  v6 = *(void **)(*(_QWORD *)(BugCheckParameter1 + 144) + 960LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
  v7 = *(_QWORD *)(BugCheckParameter1 + 144);
  v8 = v4;
  v9 = *(_QWORD *)(v7 + 960);
  for ( i = *(__int64 **)(v9 + 40); i != (__int64 *)(v9 + 40); i = (__int64 *)*i )
  {
    v11 = i[2];
    if ( v11 != BugCheckParameter1 && (*(_DWORD *)(v11 + 32) & 0xE0) == 0 )
      v8 += *((_DWORD *)i + 7);
  }
  v12 = 0;
  if ( *(_DWORD *)(v9 + 28) != v8 )
  {
    v12 = sub_1C006AD4C(*(_QWORD *)(v7 + 264), v8, a3);
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(BugCheckParameter1 + 144);
      *(_DWORD *)(BugCheckParameter1 + 1564) = v4;
      *(_DWORD *)(*(_QWORD *)(v13 + 960) + 28LL) = v8;
      v14 = *(_QWORD *)(BugCheckParameter1 + 144);
      if ( *(_DWORD *)(*(_QWORD *)(v14 + 960) + 24LL) )
      {
        CPullPin::Process(*(CPullPin **)(v14 + 264));
        v12 = v15;
        if ( v15 < 0 )
          KeBugCheckEx(0x4Cu, BugCheckParameter1, v15, v4, 0LL);
      }
    }
  }
  KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(BugCheckParameter1 + 144) + 960LL), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
