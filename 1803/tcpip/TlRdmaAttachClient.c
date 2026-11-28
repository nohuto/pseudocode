/*
 * XREFs of TlRdmaAttachClient @ 0x1C019A220
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall TlRdmaAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rdi
  _DWORD *v9; // rdx
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx
  unsigned int v13; // esi

  v7 = a2 - 8;
  v9 = *(_DWORD **)(a3 + 16);
  if ( v9[1] != 1 || v9[2] != -352302579 || v9[3] != 299146010 || v9[4] != 1342186385 || v9[5] != -1134987516 )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x43706C46u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 304), (signed __int64)PoolWithTag, 0LL) )
  {
    v13 = -1073741823;
LABEL_12:
    ExFreePoolWithTag(v11, 0);
    return v13;
  }
  memset(PoolWithTag, 0, 0x30uLL);
  v11[1] = 0LL;
  *v11 = 0LL;
  v11[3] = a1;
  v11[5] = v7;
  *(_DWORD *)(*(_QWORD *)(v7 + 304) + 32LL) = 2;
  *a6 = *(_QWORD *)(v7 + 304);
  *a7 = &RdmaTLProviderDispatch;
  v13 = NdisRegisterProtocolDriver(
          (NDIS_HANDLE)v7,
          (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(v7 + 328),
          (PNDIS_HANDLE)(v7 + 456));
  if ( v13 )
  {
    *(_QWORD *)(v7 + 304) = 0LL;
    goto LABEL_12;
  }
  return 0LL;
}
