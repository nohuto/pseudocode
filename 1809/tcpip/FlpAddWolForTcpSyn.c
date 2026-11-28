/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C00D6318
 * Callers:
 *     FlpEnableWakeup @ 0x1C00D6200 (FlpEnableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00D6434 (FlpCreateTcpSynWolPattern.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int16 v3; // di
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  int v7; // eax
  _DWORD *v8; // rbx
  int v9; // edi
  int v10; // ebp
  unsigned int v12; // eax
  _DWORD *PoolWithTagPriority; // rax
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v14 = 0;
  v3 = *(_WORD *)(v1 + 92);
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) || *(_DWORD *)(a1 + 1004) == 14 )
  {
    v4 = *(_DWORD *)(a1 + 712);
    if ( v3 == 2 )
      v5 = v4 >> 2;
    else
      v5 = v4 >> 3;
    if ( (v5 & 1) == 0 && (v4 & 1) == 0 )
      return (unsigned int)-1073741637;
    if ( v3 == 2 )
      v6 = v4 >> 2;
    else
      v6 = v4 >> 3;
    if ( (v6 & 1) != 0 && (v3 != 2 ? (v12 = v4 >> 11) : (v12 = v4 >> 9), (v12 & 1) != 0) )
    {
      v10 = 196;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
      v8 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return (unsigned int)-1073741670;
      memset(PoolWithTagPriority, 0, 0xC4uLL);
      *v8 = 12845696;
      v8[2] = 50;
      v8[3] = (v3 != 2) + 3;
    }
    else
    {
      v7 = FlpCreateTcpSynWolPattern(a1, v3, &v14, &P);
      v8 = P;
      v9 = v7;
      if ( v7 < 0 )
      {
LABEL_13:
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
        return (unsigned int)v9;
      }
      v10 = v14 + ((((unsigned __int64)v14 + 31) >> 3) & 0xFFFFFFFC) + 196;
    }
    v9 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v8, v10, 0LL);
    if ( v9 >= 0 )
      *(_DWORD *)(a1 + 820) = v8[37];
    goto LABEL_13;
  }
  return 3221225473LL;
}
