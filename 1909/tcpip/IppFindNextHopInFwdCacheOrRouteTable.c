/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0077D7C
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppCreateForwardPath @ 0x1C017B530 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017BC4C (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C017D16C (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // rsi
  int v9; // eax
  __int64 v10; // rcx
  int *v11; // rcx
  int v12; // ebx
  char v13; // cl
  int v14; // ebp
  unsigned int v15; // ebx
  char v16; // r13
  __int64 v17; // r13
  int NextHopAtDpc; // eax
  __int64 v19; // rsi
  bool v21; // r15
  __int64 NextHopInForwardPathSet; // rax
  unsigned int v23; // eax
  __int64 v24; // rbp
  int v25; // [rsp+90h] [rbp+8h] BYREF
  __int64 v26; // [rsp+98h] [rbp+10h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v26 = 0LL;
  v25 = 0;
  v7 = a3;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 152LL))(a4);
  v10 = v9 & 0xF;
  if ( (unsigned int)v10 <= 1 )
  {
    v11 = (int *)(a2 + 8);
  }
  else if ( (unsigned int)v10 < 0xE )
  {
    v11 = (int *)(a2 + 4 * (v10 + 192));
  }
  else
  {
    v11 = *(int **)a2;
  }
  v12 = *v11;
  v13 = *(_BYTE *)(a2 + 400);
  v14 = a5;
  v15 = (v9 << 28) | v12 & 0xFFFFFFF;
  v21 = (v13 & 0x50) != 0 && a5 == 1;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 17621LL) || (v16 = 1, (v13 & 0x10) == 0) )
    v16 = 0;
  if ( !v21 )
    goto LABEL_11;
  NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(
                              a1,
                              v7 & -(__int64)(v16 != 0),
                              a4,
                              v15,
                              *(_DWORD *)(a2 + 1008),
                              0);
  v26 = NextHopInForwardPathSet;
  v19 = NextHopInForwardPathSet;
  if ( !NextHopInForwardPathSet )
  {
    v7 = v27;
LABEL_11:
    if ( (*(_BYTE *)(a2 + 400) & 0x50) == 0 || (v23 = v14 - 3, v24 = 0LL, v23 <= 1) )
      v24 = a2;
    v17 = v7 & -(__int64)(v16 != 0);
    NextHopAtDpc = IppFindNextHopAtDpc(a1, a4, v17, v24, v15, *(_DWORD *)(a2 + 1008), 0LL, &v26, &v25, 0LL);
    v19 = v26;
    if ( (byte_1C020ACB5 & 2) != 0 )
      IppLogRouteLookupEvent(
        a1,
        (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
        a4,
        v27,
        v24,
        v26,
        v24 != a2,
        v25,
        NextHopAtDpc);
    if ( v19 && v21 )
      IppCreateForwardPath(a1, v17, a4, v15, *(_DWORD *)(a2 + 1008), 0, v19);
    return v19;
  }
  if ( (byte_1C020ACB5 & 2) != 0 )
    IppLogRouteLookupEvent(
      a1,
      (unsigned int)"IppFindNextHopInForwardPathSet",
      a4,
      (*(_BYTE *)(a2 + 400) & 0x10) != 0 ? v27 : 0,
      0LL,
      NextHopInForwardPathSet,
      0,
      0,
      0);
  return v19;
}
