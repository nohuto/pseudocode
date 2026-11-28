/*
 * XREFs of FlpCoalesceMulticastSet @ 0x1C008B3BC
 * Callers:
 *     FlpMulticastListSet @ 0x1C008AF28 (FlpMulticastListSet.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

char *__fastcall FlpCoalesceMulticastSet(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v2; // r13
  char *PoolWithTagPriority; // rbp
  int v5; // r14d
  int v6; // r15d
  unsigned int v7; // esi
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  int v11; // [rsp+60h] [rbp+8h]

  v2 = a2;
  v11 = a2;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  (unsigned int)a2 * *(_DWORD *)(a1 + 232),
                                  0x676E6C46u,
                                  LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v5 = *(_DWORD *)(a1 + 232);
    v6 = 0;
    v7 = 0;
    v8 = (_QWORD *)(a1 + 240);
    do
    {
      if ( !v5 )
        break;
      v9 = (_QWORD *)*v8;
      if ( (_QWORD *)*v8 != v8 )
      {
        do
        {
          memmove(&PoolWithTagPriority[v6], (char *)v9 + 18, v2);
          v9 = (_QWORD *)*v9;
          v6 += v11;
          --v5;
        }
        while ( v9 != v8 );
        v2 = a2;
      }
      ++v7;
      v8 += 2;
    }
    while ( v7 < 0x1D );
    return PoolWithTagPriority;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
}
