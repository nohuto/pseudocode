/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C00C880C
 * Callers:
 *     FlpEnableWakeup @ 0x1C00C86E0 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B0914 (FlpHandlePowerSourceChangeForWol.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C008ADF4 (FlpNdisRequest.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00C893C (FlpCreateTcpSynWolPattern.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int16 v3; // bx
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  int v8; // eax
  _DWORD *v9; // rdi
  int v10; // ebx
  int v11; // ebp
  int v13; // eax
  unsigned int v14; // eax
  _DWORD *PoolWithTagPriority; // rax
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v16 = 0;
  v3 = *(_WORD *)(v1 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) )
  {
    v13 = *(_DWORD *)(a1 + 1004);
    if ( v13 != 14 && v13 != 9 )
      return (unsigned int)-1073741823;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v4) && *(_DWORD *)(a1 + 1004) == 9 && TcpipPowerSource )
    return (unsigned int)-1073741823;
  v5 = *(_DWORD *)(a1 + 712);
  if ( v3 == 2 )
    v6 = v5 >> 2;
  else
    v6 = v5 >> 3;
  if ( (v6 & 1) == 0 && (v5 & 1) == 0 )
    return (unsigned int)-1073741637;
  if ( v3 == 2 )
    v7 = v5 >> 2;
  else
    v7 = v5 >> 3;
  if ( (v7 & 1) != 0 )
  {
    v14 = v3 == 2 ? v5 >> 9 : v5 >> 11;
    if ( (v14 & 1) != 0 )
    {
      v11 = 196;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
      v9 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return (unsigned int)-1073741670;
      memset(PoolWithTagPriority, 0, 0xC4uLL);
      *v9 = 12845696;
      v9[2] = 50;
      v9[3] = (v3 != 2) + 3;
      goto LABEL_12;
    }
  }
  v8 = FlpCreateTcpSynWolPattern(a1, v3, &v16, &P);
  v9 = P;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = v16 + ((((unsigned __int64)v16 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_12:
    v10 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v9, v11, 0LL);
    if ( v10 >= 0 )
      *(_DWORD *)(a1 + 820) = v9[37];
  }
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  return (unsigned int)v10;
}
