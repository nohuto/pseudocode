/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C01932AC
 * Callers:
 *     FlpEnableWakeup @ 0x1C01940C4 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C0081064 (FlpNdisRequest.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01939D4 (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int16 v5; // di
  unsigned int v7; // eax
  int v8; // r8d
  int v9; // edx
  int v10; // ecx
  bool v11; // zf
  int v12; // edi
  int v13; // r8d
  bool v14; // zf
  unsigned int v15; // eax
  int v16; // ebp
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v18; // rbx
  int v19; // eax
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v20 = 0;
  v5 = *(_WORD *)(v3 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && *(_DWORD *)(a1 + 1004) != 14 )
    return 3221225473LL;
  v7 = *(_DWORD *)(a1 + 712);
  v8 = 0;
  v9 = v7 & 8;
  v10 = v7 & 4;
  if ( v5 == 2 )
    v11 = v10 == 0;
  else
    v11 = v9 == 0;
  LOBYTE(v8) = !v11;
  if ( v8 || (v7 & 1) != 0 )
  {
    v13 = 0;
    if ( v5 == 2 )
      v14 = v10 == 0;
    else
      v14 = v9 == 0;
    LOBYTE(v13) = !v14;
    if ( v13 && (v5 != 2 ? (v15 = v7 >> 11) : (v15 = v7 >> 9), (v15 & 1) != 0) )
    {
      v16 = 196;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
      v18 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return (unsigned int)-1073741670;
      memset(PoolWithTagPriority, 0, 0xC4uLL);
      *v18 = 12845696;
      v18[2] = 50;
      v18[3] = (v5 != 2) + 3;
    }
    else
    {
      v19 = FlpCreateTcpSynWolPattern(a1, v5, &v20, &P);
      v18 = P;
      v12 = v19;
      if ( v19 < 0 )
      {
LABEL_25:
        if ( v18 )
          ExFreePoolWithTag(v18, 0);
        return (unsigned int)v12;
      }
      v16 = v20 + ((((unsigned __int64)v20 + 31) >> 3) & 0xFFFFFFFC) + 196;
    }
    v12 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v18, v16, 0LL);
    if ( v12 >= 0 )
      *(_DWORD *)(a1 + 820) = v18[37];
    goto LABEL_25;
  }
  return (unsigned int)-1073741637;
}
