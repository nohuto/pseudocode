/*
 * XREFs of IppInitializeHashTable @ 0x1C00A9F4C
 * Callers:
 *     IppInitializeLockedHashTable @ 0x1C00A9F18 (IppInitializeLockedHashTable.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppInitializeHashTable(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  PVOID PoolWithTagPriority; // rax
  _QWORD *v5; // rcx

  v2 = 0LL;
  *(_DWORD *)a1 = 0;
  v3 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x800uLL, 0x63645049u, LowPoolPriority);
  *(_QWORD *)(a1 + 8) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x800uLL);
    do
    {
      v5 = (_QWORD *)(v2 + *(_QWORD *)(a1 + 8));
      v2 += 16LL;
      v5[1] = v5;
      *v5 = v5;
      --v3;
    }
    while ( v3 );
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
