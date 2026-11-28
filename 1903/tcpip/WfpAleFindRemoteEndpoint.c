/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C0083CCC
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C00186D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C0161CE8 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpAlepHashRemoteEndpoint @ 0x1C003FB78 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C004AD70 (WfpAleModifyFlagsAtomic.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C016355C (WfpAleGetAndReadLockPartition.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C016392C (WfpAlepFindRemoteEndpoint.c)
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
  _QWORD *v13; // r12
  __int64 *v18; // rax
  char v19; // r15
  char v20; // si
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 RemoteEndpoint; // rax
  __int64 v25; // r11
  _QWORD v27[80]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v28; // [rsp+2D0h] [rbp+1D0h] BYREF
  struct _LOCK_STATE_EX v29; // [rsp+2D8h] [rbp+1D8h] BYREF

  v13 = a13;
  v28 = 0LL;
  *(_WORD *)&v29.OldIrql = 0;
  v29.Flags = 0;
  *a13 = 0LL;
  memset(v27, 0, 0x278uLL);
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
  LOBYTE(v27[77]) = a12;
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
  LOWORD(v27[71]) = *(_WORD *)(a9 + 4);
LABEL_11:
  WfpAlepHashRemoteEndpoint((__int64)v27, &v28);
  v23 = (unsigned int)WfpAleGetAndReadLockPartition(v28, &v29);
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v27, &v28, v23);
  if ( RemoteEndpoint )
  {
    a13 = (_QWORD *)(RemoteEndpoint + 104);
    if ( WfpAleIncrementWaitRefEx(RemoteEndpoint + 104, 1) )
    {
      if ( (*(_DWORD *)(v25 + 32) & 0x8000) == 0 && ((v19 & 2) == 0 || v20) )
        _InterlockedExchange64((volatile __int64 *)(v25 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      if ( (*(_DWORD *)(v25 + 32) & 0x100000) == 0 && v20 )
        *(_BYTE *)(v25 + 502) = 1;
      *v13 = v25;
    }
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v23 + 8, &v29);
  return 0LL;
}
