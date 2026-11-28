/*
 * XREFs of FlpCoalesceMulticastSet @ 0x1C00AB268
 * Callers:
 *     FlpMulticastListSet @ 0x1C00AAF20 (FlpMulticastListSet.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

char *__fastcall FlpCoalesceMulticastSet(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v2; // r13
  char *PoolWithTagPriority; // r14
  int v5; // ebp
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
          memmove(&PoolWithTagPriority[v6], v9 + 3, v2);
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_a357ddbfe6233bd9e8336cb7c97089d5_Traceguids);
    }
    return 0LL;
  }
}
