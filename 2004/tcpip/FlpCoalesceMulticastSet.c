/*
 * XREFs of FlpCoalesceMulticastSet @ 0x1C00842F8
 * Callers:
 *     FlpMulticastListSet @ 0x1C0084118 (FlpMulticastListSet.c)
 * Callees:
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

char *__fastcall FlpCoalesceMulticastSet(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v2; // r13
  char *PoolWithTagPriority; // rbp
  __int64 v5; // r8
  int v6; // r14d
  int v7; // r15d
  unsigned int v8; // esi
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  int v12; // [rsp+60h] [rbp+8h]

  v2 = a2;
  v12 = a2;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  *(_DWORD *)(a1 + 232) * (unsigned int)a2,
                                  0x676E6C46u,
                                  LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v6 = *(_DWORD *)(a1 + 232);
    v7 = 0;
    v8 = 0;
    v9 = (_QWORD *)(a1 + 240);
    do
    {
      if ( !v6 )
        break;
      v10 = (_QWORD *)*v9;
      if ( (_QWORD *)*v9 != v9 )
      {
        do
        {
          memmove(&PoolWithTagPriority[v7], (char *)v10 + 18, v2);
          v10 = (_QWORD *)*v10;
          v7 += v12;
          --v6;
        }
        while ( v10 != v9 );
        v2 = a2;
      }
      ++v8;
      v9 += 2;
    }
    while ( v8 < 0x1D );
    return PoolWithTagPriority;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"multicast set (FLNG)");
    return 0LL;
  }
}
