/*
 * XREFs of IppInitializeMfeSet @ 0x1C0168A28
 * Callers:
 *     IppCreateCompartment @ 0x1C01601E0 (IppCreateCompartment.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     TtCreateTable @ 0x1C014C168 (TtCreateTable.c)
 *     IppInitializeLockedHashTable @ 0x1C01620C4 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppInitializeMfeSet(__int64 *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdi
  PVOID PoolWithTag; // rax
  __int64 v5; // rbx
  __int64 result; // rax
  char *Table; // rax
  int locked; // edi

  v2 = MEMORY[0xFFFFF78000000008];
  *a1 = 0LL;
  v3 = v2 / 0x2710;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x666D5049u);
  v5 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  Table = TtCreateTable(v3 / 0x1F4, 128, 0);
  *(_QWORD *)(v5 + 32) = Table;
  if ( !Table )
  {
    locked = -1073741670;
LABEL_6:
    ExFreePoolWithTag((PVOID)v5, 0x666D5049u);
    return (unsigned int)locked;
  }
  locked = IppInitializeLockedHashTable(v5);
  if ( locked < 0 )
    goto LABEL_6;
  *(_DWORD *)(v5 + 44) = 0;
  *(_DWORD *)(v5 + 40) = IppDefaultMemoryLimitOfBuffers;
  result = 0LL;
  *a1 = v5;
  return result;
}
