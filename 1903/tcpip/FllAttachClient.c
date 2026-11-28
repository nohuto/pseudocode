/*
 * XREFs of FllAttachClient @ 0x1C00D0CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *PoolWithTag; // rax
  void *v11; // rdi
  int v12; // esi

  v7 = a2 - 8;
  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 - 8 + 92) )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x43706C46u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 216), (signed __int64)PoolWithTag, 0LL) )
  {
    v12 = -1073741823;
  }
  else
  {
    PoolWithTag[2] = 0LL;
    PoolWithTag[4] = 0LL;
    PoolWithTag[1] = a5;
    *PoolWithTag = a4;
    PoolWithTag[3] = a1;
    PoolWithTag[5] = v7;
    *(_DWORD *)(*(_QWORD *)(v7 + 216) + 32LL) = 2;
    *a7 = v7 + 104;
    *a6 = *(_QWORD *)(v7 + 216);
    v12 = NsiRegisterChangeNotification(&NPI_MS_NDIS_MODULEID, 7LL);
    if ( v12 >= 0 )
      return 0LL;
    *(_QWORD *)(v7 + 216) = 0LL;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)v12;
}
