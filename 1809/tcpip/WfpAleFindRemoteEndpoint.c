/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C009E014
 * Callers:
 *     WfpAlepQuerySecurity @ 0x1C015FDC8 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C0161598 (WfpAleGetAndReadLockPartition.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C016195C (WfpAlepFindRemoteEndpoint.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C0161A84 (WfpAlepHashRemoteEndpoint.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        _QWORD *a13)
{
  _QWORD *v13; // r15
  __int64 *v18; // rax
  char v19; // r12
  char v20; // si
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 RemoteEndpoint; // rax
  __int64 v25; // r11
  _QWORD v27[80]; // [rsp+28h] [rbp-E0h] BYREF

  v13 = a13;
  *a13 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( a8 )
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v27[4], 0x1000000u, 1);
  v18 = *(__int64 **)(a4 + 16);
  v19 = a10;
  v27[63] = a1;
  v20 = a12;
  LOWORD(v27[5]) = a2;
  LODWORD(v27[3]) = a3;
  v21 = *v18;
  v27[2] = a6;
  BYTE5(v27[62]) = a11;
  v22 = *(_QWORD *)(a4 + 8);
  v27[61] = v21;
  BYTE4(v27[62]) = a10;
  LOBYTE(v27[78]) = a12;
  v27[60] = *(_QWORD *)(v22 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v27[62]) = 4;
    if ( a3 == 1 )
      goto LABEL_9;
  }
  else
  {
    LODWORD(v27[62]) = 16;
  }
  if ( a2 != 23 || a3 != 58 )
  {
    WORD1(v27[5]) = a5;
    WORD2(v27[5]) = a7;
    goto LABEL_11;
  }
LABEL_9:
  HIDWORD(v27[5]) = *(_DWORD *)a9;
  LOWORD(v27[72]) = *(_WORD *)(a9 + 4);
LABEL_11:
  WfpAlepHashRemoteEndpoint(v27, &a13);
  v23 = (unsigned int)WfpAleGetAndReadLockPartition(a13, &a8);
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v27, &a13, v23);
  if ( RemoteEndpoint && WfpAleIncrementWaitRefEx(RemoteEndpoint + 104, 1) )
  {
    if ( (*(_DWORD *)(v25 + 32) & 0x8000) == 0 && ((v19 & 2) == 0 || v20) )
      _InterlockedExchange64((volatile __int64 *)(v25 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    if ( (*(_DWORD *)(v25 + 32) & 0x100000) == 0 && v20 )
      *(_BYTE *)(v25 + 502) = 1;
    *v13 = v25;
  }
  WfpReleaseFastReadLock((char *)pRemoteEndpointTable + 128 * v23 + 64, &a8);
  return 0LL;
}
