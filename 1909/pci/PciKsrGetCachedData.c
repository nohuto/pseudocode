/*
 * XREFs of PciKsrGetCachedData @ 0x1C001F2C4
 * Callers:
 *     PciKsrPrepare @ 0x1C005F934 (PciKsrPrepare.c)
 *     PciKsrRestorePersistentContext @ 0x1C00678F0 (PciKsrRestorePersistentContext.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciKsrGetCachedData(_DWORD *a1)
{
  _DWORD *v1; // rsi
  unsigned int v2; // r14d
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  __int64 result; // rax
  _DWORD *PoolWithTag; // rax
  unsigned int v7; // ebp
  _DWORD *v8; // rdx

  v1 = a1 + 4;
  v2 = a1[1];
  v3 = a1[2] & 0xFFFFFF;
  if ( v2 <= 2 && *a1 == 1481655113 )
  {
    if ( v2 == 2 )
    {
      v4 = a1 + 4;
LABEL_5:
      PciKsrDataCount = v3;
      result = 0LL;
      PciKsrData = (__int64)v4;
      PciKsrRevision = v2;
      return result;
    }
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 712LL * v3, 0x42696350u);
    v7 = 0;
    v4 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, 712LL * v3);
    if ( !v3 )
      goto LABEL_5;
    v8 = v4;
    while ( v2 == 1 )
    {
      *(_QWORD *)v8 = *(_QWORD *)v1;
      v8[2] = v1[2];
      ++v7;
      v1 += 3;
      v8 += 178;
      if ( v7 >= v3 )
        goto LABEL_5;
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return 3221225659LL;
}
