/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C00CB164
 * Callers:
 *     FlpEnableWakeup @ 0x1C00CB038 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B03D4 (FlpHandlePowerSourceChangeForWol.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C008C4C4 (FlpNdisRequest.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00CB294 (FlpCreateTcpSynWolPattern.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // eax
  _DWORD *v13; // rdi
  int v14; // ebx
  int v15; // ebp
  int v17; // eax
  unsigned int v18; // eax
  _DWORD *PoolWithTagPriority; // rax
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v20 = 0;
  v5 = *(_WORD *)(v3 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
  {
    v17 = *(_DWORD *)(a1 + 1004);
    if ( v17 != 14 && v17 != 9 )
      return (unsigned int)-1073741823;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7, v6, v8) && *(_DWORD *)(a1 + 1004) == 9 && TcpipPowerSource )
    return (unsigned int)-1073741823;
  v9 = *(_DWORD *)(a1 + 712);
  if ( v5 == 2 )
    v10 = v9 >> 2;
  else
    v10 = v9 >> 3;
  if ( (v10 & 1) == 0 && (v9 & 1) == 0 )
    return (unsigned int)-1073741637;
  if ( v5 == 2 )
    v11 = v9 >> 2;
  else
    v11 = v9 >> 3;
  if ( (v11 & 1) != 0 )
  {
    v18 = v5 == 2 ? v9 >> 9 : v9 >> 11;
    if ( (v18 & 1) != 0 )
    {
      v15 = 196;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
      v13 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return (unsigned int)-1073741670;
      memset(PoolWithTagPriority, 0, 0xC4uLL);
      *v13 = 12845696;
      v13[2] = 50;
      v13[3] = (v5 != 2) + 3;
      goto LABEL_12;
    }
  }
  v12 = FlpCreateTcpSynWolPattern(a1, v5, &v20, &P);
  v13 = P;
  v14 = v12;
  if ( v12 >= 0 )
  {
    v15 = v20 + ((((unsigned __int64)v20 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_12:
    v14 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v13, v15, 0LL);
    if ( v14 >= 0 )
      *(_DWORD *)(a1 + 820) = v13[37];
  }
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  return (unsigned int)v14;
}
