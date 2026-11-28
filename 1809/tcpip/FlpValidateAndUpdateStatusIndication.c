/*
 * XREFs of FlpValidateAndUpdateStatusIndication @ 0x1C00ACCF0
 * Callers:
 *     FlStatus @ 0x1C00AC7F0 (FlStatus.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

char __fastcall FlpValidateAndUpdateStatusIndication(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  SIZE_T v5; // rdi
  PVOID PoolWithTagPriority; // rax
  PVOID v7; // rsi
  unsigned int v8; // eax
  void *v9; // rcx
  bool v10; // cf
  _QWORD *v12; // rax
  unsigned int v13; // ecx

  v2 = *(_DWORD *)(a1 + 20);
  switch ( v2 )
  {
    case 1073807395:
      v10 = *(_DWORD *)(a1 + 56) < 0xCu;
      return !v10;
    case 1073807383:
      v10 = *(_DWORD *)(a1 + 56) < 0x28u;
      return !v10;
    case 1073807398:
      goto LABEL_24;
  }
  if ( v2 != 1073872899 )
  {
    if ( v2 <= 1073872901 )
      return 1;
    if ( v2 <= 1073872903 )
    {
      if ( *(_DWORD *)(a1 + 56) < 0x70u )
        return 0;
      v5 = 188LL;
      goto LABEL_9;
    }
    if ( v2 == 1073938513 )
    {
      v10 = *(_DWORD *)(a1 + 56) < 4u;
      return !v10;
    }
    if ( v2 == 1073938515 )
    {
      if ( !*(_DWORD *)(a1 + 56) )
        return 0;
      v5 = 60LL;
LABEL_9:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v5, 0x676E6C46u, LowPoolPriority);
      *a2 = PoolWithTagPriority;
      v7 = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        memset(PoolWithTagPriority, 0, v5);
        v8 = *(_DWORD *)(a1 + 56);
        if ( v8 <= (unsigned int)v5 )
          v5 = v8;
        v9 = v7;
LABEL_13:
        memmove(v9, *(const void **)(a1 + 48), v5);
        return 1;
      }
      return 0;
    }
    if ( v2 != 1073938517 )
      return 1;
LABEL_24:
    v10 = *(_DWORD *)(a1 + 56) < 0x14u;
    return !v10;
  }
  v5 = 20LL;
  if ( *(_DWORD *)(a1 + 56) >= 0x14u )
  {
    v12 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x14uLL, 0x676E6C46u, LowPoolPriority);
    *a2 = v12;
    if ( v12 )
    {
      *v12 = 0LL;
      v12[1] = 0LL;
      *((_DWORD *)v12 + 4) = 0;
      v13 = *(_DWORD *)(a1 + 56);
      if ( v13 <= 0x14 )
        v5 = v13;
      v9 = v12;
      goto LABEL_13;
    }
  }
  return 0;
}
