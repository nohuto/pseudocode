/*
 * XREFs of sub_1C0070BA4 @ 0x1C0070BA4
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C0024160 @ 0x1C0024160 (sub_1C0024160.c)
 */

__int64 __fastcall sub_1C0070BA4(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // ebx
  struct _MDL *PoolWithTag; // rax
  struct _MDL *v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned int v6; // r9d
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  __m128 *v10; // rax
  int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  v11 = 0;
  result = KsrClaimPersistedMemory(&unk_1C002AD08, a1, &v12, 1LL, 1, &v11);
  v2 = result;
  if ( (int)result >= 0 )
  {
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8 * (v12 >> 40) + 48, 0x4B696350u);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      v5 = v12;
      PoolWithTag->Next = 0LL;
      v6 = 0;
      PoolWithTag->StartVa = 0LL;
      PoolWithTag->ByteOffset = 0;
      v7 = (v5 >> 28) & 0xFFFFFF000LL;
      PoolWithTag->ByteCount = v7;
      PoolWithTag->MdlFlags = 2;
      PoolWithTag->Size = 8 * ((v7 >> 12) + 6);
      v8 = v12;
      if ( (v12 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v9 = 0LL;
        do
        {
          ++v6;
          *((_QWORD *)&v4[1].Next + v9) = v9 + (v8 & 0xFFFFFFFFFFLL);
          v8 = v12;
          v9 = v6;
        }
        while ( v6 < v12 >> 40 );
      }
      v10 = (__m128 *)MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v10 )
        v2 = sub_1C0024160(v10);
      else
        v2 = -1073741670;
      ExFreePoolWithTag(v4, 0);
    }
    return v2;
  }
  return result;
}
