/*
 * XREFs of NtfsGetNextViewEntry @ 0x1C0199E20
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtOfsFreeReadContext @ 0x1C0133128 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013317C (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsGetNextViewEntry(_DWORD *a1, unsigned int **a2, _QWORD *a3, __int64 a4)
{
  unsigned int *v5; // rdi
  _DWORD *v7; // rsi
  __int64 v8; // r9
  __int64 *v10; // r8
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // ebp
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  unsigned int v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = 1;
  v5 = (unsigned int *)(a4 + 32);
  *(_DWORD *)(a4 + 32) = 0;
  v7 = (_DWORD *)(a4 + 48);
  v8 = *(_QWORD *)(a4 + 24);
  v10 = *(__int64 **)(a4 + 16);
  v11 = *(_QWORD *)a4;
  *v7 = 0;
  result = NtOfsReadRecords(a1, v11, v10, v8, (__int64)DummyCompareValues, v8, &v16, v5, 0x50u, (char *)(a4 + 64));
  v13 = result;
  if ( *(_QWORD *)(a4 + 24) )
  {
    v14 = *(_QWORD *)(a4 + 8);
    v15 = *(_QWORD **)(v14 + 152);
    if ( v15 )
    {
      if ( (*(_DWORD *)(v14 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v15);
      else
        ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(*(_QWORD *)(a4 + 8) + 152LL) = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 4LL) & 0x1000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a4 + 8) + 4LL), 0xFEFFFFFF);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 4LL) & 0x1000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a4 + 8) + 4LL), 0x1000000u);
    result = **(_QWORD **)(a4 + 16);
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 152LL) = result;
    *(_QWORD *)(a4 + 24) = 0LL;
  }
  if ( v13 < 0 )
  {
    v7 = 0LL;
    v5 = 0LL;
  }
  *a2 = v5;
  *a3 = v7;
  return result;
}
