/*
 * XREFs of PmPerfCounterIdleUpdate @ 0x1C0004530
 * Callers:
 *     PmWmiCounterIoComplete @ 0x1C0004470 (PmWmiCounterIoComplete.c)
 *     PmPerfCounterQuery @ 0x1C001C130 (PmPerfCounterQuery.c)
 *     PmWmiCounterQuery @ 0x1C001C280 (PmWmiCounterQuery.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPerfCounterIdleUpdate(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // [rsp+10h] [rbp+8h]

  LODWORD(v15) = 1;
  HIDWORD(v15) = a3 != 0;
  v6 = v15;
  if ( a4 )
  {
    v6 = -(__int64)v15;
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 80) = a2;
    if ( a3 && *(_DWORD *)(a1 + 68) == 1 )
      *(_QWORD *)(a1 + 88) = a2;
  }
  v7 = v6 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), v6);
  if ( a4 || (_DWORD)v7 != 1 && (!a3 || HIDWORD(v7) != 1) )
    return 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
  v10 = v7;
  if ( v9 )
  {
    v11 = v7;
    if ( (_DWORD)v7 == 1 )
    {
      v12 = *(_QWORD *)(a1 + 80);
      if ( a2 > v12 )
        *(_QWORD *)(v9 + 40) += a2 - v12;
    }
    v10 = v7;
    if ( a3 )
    {
      if ( HIDWORD(v7) == 1 )
      {
        v14 = *(_QWORD *)(a1 + 88);
        if ( a2 > v14 )
        {
          *(_QWORD *)(v9 + 104) += a2 - v14;
          v10 = v11;
        }
      }
    }
  }
  if ( v10 == 1 && (v13 = *(_QWORD *)(a1 + 80), a2 > v13) )
    return a2 - v13;
  else
    return 0LL;
}
