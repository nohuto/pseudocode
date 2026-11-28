/*
 * XREFs of TcpAttachCcmProvider @ 0x1C0110190
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall TcpAttachCcmProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *PoolWithTag; // rbx
  NTSTATUS v7; // esi
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rdx

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 || (unsigned int)(*(_DWORD *)(v3 + 4) - 1) > 6 )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4D436354u);
  if ( !PoolWithTag )
    return 3221225626LL;
  *((_BYTE *)&CcmDispatchTable + 40 * *(int *)(v3 + 4)) = 1;
  memset(PoolWithTag, 0, 0x48uLL);
  PoolWithTag[8] = NmrBindingHandle;
  v7 = NmrClientAttachProvider(
         NmrBindingHandle,
         PoolWithTag,
         &CcmClientDispatch,
         (PVOID *)PoolWithTag + 3,
         (const void **)PoolWithTag + 4);
  if ( v7 < 0 )
  {
    *((_BYTE *)&CcmDispatchTable + 40 * *(int *)(v3 + 4)) = 1;
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 4) = 2;
    v8 = (_QWORD *)qword_1C01E8F88;
    if ( *(__int64 **)qword_1C01E8F88 != &CcmProviderList )
      __fastfail(3u);
    PoolWithTag[1] = qword_1C01E8F88;
    *PoolWithTag = &CcmProviderList;
    *v8 = PoolWithTag;
    qword_1C01E8F88 = (__int64)PoolWithTag;
    v9 = *(int *)(v3 + 4);
    v10 = *(unsigned int *)(v3 + 8);
    v11 = (_QWORD *)PoolWithTag[4];
    *((_DWORD *)PoolWithTag + 10) = v9;
    PoolWithTag[6] = v10;
    v9 *= 5LL;
    *((_QWORD *)&CcmDispatchTable + v9 + 1) = PoolWithTag;
    *((_QWORD *)&CcmDispatchTable + v9 + 2) = v11[1];
    *((_QWORD *)&CcmDispatchTable + v9 + 3) = v11[2];
    *((_QWORD *)&CcmDispatchTable + v9 + 4) = v11[3];
  }
  return (unsigned int)v7;
}
