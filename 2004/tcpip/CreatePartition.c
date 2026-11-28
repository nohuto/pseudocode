/*
 * XREFs of CreatePartition @ 0x1C01B64A4
 * Callers:
 *     InitalizeClientGlobals @ 0x1C01B3BCC (InitalizeClientGlobals.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     CleanupConnectionSocketContext @ 0x1C01B6790 (CleanupConnectionSocketContext.c)
 *     CreateConnectionSocketContext @ 0x1C01B685C (CreateConnectionSocketContext.c)
 */

__int64 __fastcall CreatePartition(_OWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *PoolWithTag; // rax
  char *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rdx
  int ConnectionSocketContext; // eax
  __int64 v12; // rcx

  *a4 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x490uLL, 0x64507346u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x490uLL);
    *(_OWORD *)(v8 + 24) = *a1;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 12) = CleanupPartition;
    *((_DWORD *)v8 + 22) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v8 + 22);
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    *((_DWORD *)v8 + 28) = 1;
    *((_DWORD *)v8 + 20) = 0;
    ConnectionSocketContext = CreateConnectionSocketContext(v8, v10, a3, v8 + 104);
    v12 = *((_QWORD *)v8 + 13);
    v9 = ConnectionSocketContext;
    if ( ConnectionSocketContext < 0 )
    {
      if ( v12 )
      {
        CleanupConnectionSocketContext(v12 + 8);
        *((_QWORD *)v8 + 13) = 0LL;
      }
      ExFreePoolWithTag(v8, 0x64507346u);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
