/*
 * XREFs of TxfFsctlListTransactions @ 0x1C025F1E0
 * Callers:
 *     TxfFsctl @ 0x1C017390C (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfFsctlListTransactions(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 i; // rax
  unsigned __int64 v11; // r15
  unsigned int v12; // ebx
  _QWORD *v13; // r14
  int v14; // eax
  int v15; // eax
  char v17; // [rsp+21h] [rbp-47h]
  char v18; // [rsp+22h] [rbp-46h]

  v6 = a3;
  v7 = *(_QWORD *)(a2 + 312);
  v18 = 0;
  v17 = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2690307LL);
  if ( a4 && (unsigned int)v6 >= 0x10 )
  {
    *a4 = 0LL;
    a4[1] = 0LL;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    v18 = 1;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
    v17 = 1;
    v8 = 0LL;
    v9 = *(_QWORD *)(v7 + 152);
    for ( i = v9; i; i = *(_QWORD *)(i + 104) )
    {
      if ( *(_QWORD *)(i + 232) )
        ++v8;
    }
    v11 = 40 * v8 + 16;
    if ( v6 >= v11 )
    {
      v13 = a4 + 2;
      while ( v9 )
      {
        if ( *(_QWORD *)(v9 + 232) )
        {
          *(_QWORD *)((char *)v13 + 20) = 0LL;
          v13[4] = 0LL;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
          v14 = *(_DWORD *)(v9 + 16);
          if ( (v14 & 2) != 0 )
            v15 = 3;
          else
            v15 = ((v14 & 1) != 0) + 1;
          *((_DWORD *)v13 + 4) = v15;
          *(_OWORD *)v13 = *(_OWORD *)(v9 + 256);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
          v13 += 5;
        }
        v9 = *(_QWORD *)(v9 + 104);
      }
      *a4 = v8;
      a4[1] = v11;
      v12 = 0;
      *a5 = v11;
    }
    else
    {
      *a4 = v8;
      a4[1] = v11;
      *a5 = 16;
      v12 = -2147483643;
    }
  }
  else
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2690316LL);
  }
  if ( v17 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v18 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return v12;
}
