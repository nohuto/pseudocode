/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007E0D0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppCreateForwardPath @ 0x1C017A060 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017A4A0 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C017B990 (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rsi
  int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int *v12; // rcx
  int v13; // ebx
  char v14; // cl
  int v15; // r15d
  unsigned int v16; // ebx
  bool v17; // bp
  int v18; // r8d
  int NextHopAtDpc; // eax
  __int64 v20; // rsi
  __int64 v21; // r15
  __int64 result; // rax
  bool v23; // r14
  __int64 v24; // rdx
  int v25; // r9d
  __int64 v26; // r15
  __int64 v27; // [rsp+20h] [rbp-68h]
  char v28; // [rsp+30h] [rbp-58h]
  int v29; // [rsp+90h] [rbp+8h] BYREF
  __int64 v30; // [rsp+98h] [rbp+10h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+18h]

  v31 = a3;
  v30 = 0LL;
  v29 = 0;
  v8 = a3;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 160LL))(a4);
  v10 = v9 << 28;
  v11 = v9 & 0xF;
  if ( v11 <= 1 )
  {
    v12 = (int *)(a2 + 8);
  }
  else if ( v11 >= 0xE )
  {
    v12 = *(int **)a2;
  }
  else
  {
    v12 = (int *)(a2 + 4 * (v11 + 192LL));
  }
  v13 = *v12;
  v14 = *(_BYTE *)(a2 + 400);
  v15 = a5;
  v16 = v10 | v13 & 0xFFFFFFF;
  v23 = (v14 & 0x50) != 0 && a5 == 1;
  v17 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19717LL) && (v14 & 0x10) != 0;
  if ( !v23 )
    goto LABEL_11;
  v24 = v8;
  if ( !v17 )
    v24 = 0LL;
  result = IppFindNextHopInForwardPathSet(a1, v24, a4, v16, *(_DWORD *)(a2 + 984), 0);
  v30 = result;
  v20 = result;
  if ( !result )
  {
    LODWORD(v8) = v31;
LABEL_11:
    if ( (*(_BYTE *)(a2 + 400) & 0x50) != 0 && (unsigned int)(v15 - 3) > 1 )
      v26 = 0LL;
    else
      v26 = a2;
    if ( v17 )
      v18 = v8;
    else
      v18 = 0;
    NextHopAtDpc = IppFindNextHopAtDpc(
                     a1,
                     a4,
                     v18,
                     v26,
                     v16,
                     *(_DWORD *)(a2 + 984),
                     0LL,
                     (__int64)&v30,
                     (__int64)&v29,
                     0LL);
    v20 = v30;
    if ( (byte_1C0206F35 & 2) != 0 )
    {
      v28 = v26 != a2;
      v27 = v26;
      v21 = v31;
      IppLogRouteLookupEvent(
        a1,
        (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
        a4,
        v31,
        v27,
        v30,
        v28,
        v29,
        NextHopAtDpc);
    }
    else
    {
      v21 = v31;
    }
    if ( v20 && v23 )
    {
      if ( !v17 )
        v21 = 0LL;
      IppCreateForwardPath(a1, v21, a4, v16, *(_DWORD *)(a2 + 984), 0, v20);
    }
    return v20;
  }
  if ( (byte_1C0206F35 & 2) != 0 )
  {
    v25 = v31;
    if ( (*(_BYTE *)(a2 + 400) & 0x10) == 0 )
      v25 = 0;
    IppLogRouteLookupEvent(a1, (unsigned int)"IppFindNextHopInForwardPathSet", a4, v25, 0LL, result, 0, 0, 0);
    return v20;
  }
  return result;
}
