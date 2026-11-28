/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0155BC4
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C014DAC4 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C014F26C (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(_QWORD *a1, __int64 a2, __int128 *a3, void *a4, int a5)
{
  unsigned int ScopeId; // eax
  int v10; // ebp
  unsigned int v11; // ebx
  char v12; // al
  char v13; // r13
  __int64 NextHopInForwardPathSet; // rax
  __int64 v15; // rsi
  char v16; // cl
  unsigned int v17; // eax
  __int64 v18; // rbp
  char NextHopAtDpc; // al
  __int64 v21; // [rsp+50h] [rbp-38h] BYREF
  int v22; // [rsp+98h] [rbp+10h] BYREF

  v21 = 0LL;
  v22 = 0;
  ScopeId = IppGetScopeId((unsigned int *)a2, (__int64)a4);
  v10 = a5;
  v11 = ScopeId;
  v12 = *(_BYTE *)(a2 + 400);
  if ( (v12 & 0x50) != 0 && a5 == 1 )
  {
    v13 = 1;
    NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(
                                (__int64)a1,
                                (const void *)((unsigned __int64)a3 & -(__int64)((v12 & 0x10) != 0)),
                                a4,
                                v11,
                                *(_DWORD *)(a2 + 984));
    v21 = NextHopInForwardPathSet;
    v15 = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (dword_1C01E9F14 & 0x200) != 0 )
        IppLogRouteLookupEvent(
          (__int64)a1,
          (int)"IppFindNextHopInForwardPathSet",
          (__int128 *)a4,
          (__int128 *)((unsigned __int64)a3 & -(__int64)((*(_BYTE *)(a2 + 400) & 0x10) != 0)),
          0LL,
          NextHopInForwardPathSet,
          0,
          0,
          0);
      return v15;
    }
  }
  else
  {
    v13 = 0;
  }
  v16 = *(_BYTE *)(a2 + 400);
  if ( (v16 & 0x50) == 0 || (v17 = v10 - 3, v18 = 0LL, v17 <= 1) )
    v18 = a2;
  NextHopAtDpc = IppFindNextHopAtDpc(
                   a1,
                   (char *)a4,
                   (KSPIN_LOCK *)((unsigned __int64)a3 & -(__int64)((v16 & 0x10) != 0)),
                   v18,
                   v11,
                   *(_DWORD *)(a2 + 984),
                   0LL,
                   &v21,
                   (char *)&v22,
                   0LL);
  v15 = v21;
  if ( (dword_1C01E9F14 & 0x200) != 0 )
    IppLogRouteLookupEvent(
      (__int64)a1,
      (int)"IppFindNextHopInFwdCacheOrRouteTable",
      (__int128 *)a4,
      a3,
      v18,
      v21,
      v18 != a2,
      v22,
      NextHopAtDpc);
  if ( v15 && v13 )
    IppCreateForwardPath(
      (__int64)a1,
      (const void *)((unsigned __int64)a3 & -(__int64)((*(_BYTE *)(a2 + 400) & 0x10) != 0)),
      a4,
      v11,
      *(_DWORD *)(a2 + 984),
      v15);
  return v15;
}
