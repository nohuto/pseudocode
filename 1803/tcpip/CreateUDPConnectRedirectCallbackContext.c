/*
 * XREFs of CreateUDPConnectRedirectCallbackContext @ 0x1C0077524
 * Callers:
 *     UdpConnectRedirect @ 0x1C00771CC (UdpConnectRedirect.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall CreateUDPConnectRedirectCallbackContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rbx
  SIZE_T v9; // rdx
  PVOID v10; // rax

  v3 = 0;
  *(_QWORD *)a1 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x74727543u);
  *(_QWORD *)a1 = PoolWithTag;
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  memset(PoolWithTag, 0, 0x20uLL);
  v9 = *(_QWORD *)(a2 + 40);
  if ( !v9 )
    goto LABEL_5;
  v10 = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x74727543u);
  v8 = *(_QWORD **)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 16LL) = v10;
  if ( v10 )
  {
    memmove(v10, *(const void **)(a2 + 32), *(_QWORD *)(a2 + 40));
LABEL_5:
    *v8 = *(_QWORD *)a2;
    v8[1] = *(_QWORD *)(a2 + 8);
    v8[3] = a3;
    return v3;
  }
  v3 = -1073741801;
  if ( v8 )
    ExFreePoolWithTag(v8, 0x74727543u);
  return v3;
}
