/*
 * XREFs of FlAttachClient @ 0x1C018C630
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall FlAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rdi
  unsigned int v13; // esi

  v7 = a2 - 8;
  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 - 8 + 92) )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x43706C46u);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 304), (signed __int64)PoolWithTag, 0LL) )
  {
    v13 = -1073741823;
LABEL_9:
    ExFreePoolWithTag(v12, 0);
    return v13;
  }
  memset(PoolWithTag, 0, 0x30uLL);
  v12[1] = a5;
  *v12 = a4;
  v12[3] = a1;
  v12[5] = v7;
  *(_DWORD *)(*(_QWORD *)(v7 + 304) + 32LL) = 2;
  *a6 = *(_QWORD *)(v7 + 304);
  *a7 = v7 + 104;
  v13 = NdisRegisterProtocolDriver(
          (NDIS_HANDLE)v7,
          (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(v7 + 328),
          (PNDIS_HANDLE)(v7 + 456));
  if ( v13 )
  {
    *(_QWORD *)(v7 + 304) = 0LL;
    goto LABEL_9;
  }
  return 0LL;
}
