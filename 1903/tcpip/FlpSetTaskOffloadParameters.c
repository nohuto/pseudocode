/*
 * XREFs of FlpSetTaskOffloadParameters @ 0x1C00CC9A8
 * Callers:
 *     FlSetInterface @ 0x1C008AB80 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C008ADF4 (FlpNdisRequest.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 */

__int64 __fastcall FlpSetTaskOffloadParameters(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  unsigned __int8 v4; // dl
  _DWORD *v5; // rcx
  unsigned int v6; // r14d
  _DWORD *PoolWithTagPriority; // rdi
  unsigned int v8; // ebx

  v1 = 2;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  v4 = *(_BYTE *)(v3 + 1065);
  if ( *(_BYTE *)(v3 + 984) != 14 )
    v1 = 16;
  if ( !v4 || *(_BYTE *)(v3 + 1064) != 0xA7 )
    return 3221225659LL;
  v5 = (_DWORD *)(v3 + 1252);
  if ( v4 < 6u )
    v5 = 0LL;
  if ( (v1 & *(_DWORD *)(v3 + 1076)) == 0
    && (v1 & *(_DWORD *)(v3 + 1068)) == 0
    && (v1 & *(_DWORD *)(v3 + 1092)) == 0
    && (v1 & *(_DWORD *)(v3 + 1084)) == 0
    && (v1 & *(_DWORD *)(v3 + 1100)) == 0
    && (v1 & *(_DWORD *)(v3 + 1144)) == 0
    && (v1 & *(_DWORD *)(v3 + 1156)) == 0
    && (v1 & *(_DWORD *)(v3 + 1116)) == 0
    && (v4 < 2u || (v1 & *(_DWORD *)(v3 + 1176)) == 0)
    && (v4 < 6u || (v1 & *v5) == 0 && (v1 & v5[3]) == 0) )
  {
    return 3221225659LL;
  }
  v6 = *(_DWORD *)(a1 + 48);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v6, 0x676E6C46u, LowPoolPriority);
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  *(_QWORD *)PoolWithTagPriority = 0LL;
  *((_QWORD *)PoolWithTagPriority + 1) = 0LL;
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  PoolWithTagPriority[6] = 0;
  memmove(PoolWithTagPriority, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
  if ( PoolWithTagPriority[1] == 1 )
  {
    PoolWithTagPriority[2] = v1;
    PoolWithTagPriority[3] = *(unsigned __int8 *)(v3 + 984);
  }
  if ( PoolWithTagPriority[4] == 1 )
  {
    PoolWithTagPriority[5] = v1;
    PoolWithTagPriority[6] = *(unsigned __int8 *)(v3 + 984);
  }
  v8 = FlpNdisRequest(v3, *(_DWORD *)(a1 + 24), 1, 16843018, (__int64)PoolWithTagPriority, v6, 0LL);
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  return v8;
}
