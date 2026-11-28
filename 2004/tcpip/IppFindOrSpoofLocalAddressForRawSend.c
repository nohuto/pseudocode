/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend @ 0x1C015C880
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C015CFD0 (IppInspectBuildHeaders.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015DAB0 (IppProcessHeaderIncludeHeader.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IppFindLocalAddress @ 0x1C007C8C0 (IppFindLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C007CA6C (IppCanonicalizeScopeId.c)
 *     IppCreateLocalAddress @ 0x1C0087A3C (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrSpoofLocalAddressForRawSend(__int64 a1, int *a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  int NextHopAtDpc; // edi
  __int64 LocalAddress; // rax
  unsigned int v11; // eax
  KIRQL v12; // bl
  __int64 v13; // r9
  bool v14; // zf
  unsigned int v16; // [rsp+60h] [rbp-28h] BYREF
  int v17; // [rsp+64h] [rbp-24h] BYREF
  __int64 v18; // [rsp+68h] [rbp-20h] BYREF

  NextHopAtDpc = 0;
  v18 = 0LL;
  LocalAddress = IppFindLocalAddress((__int64)a2, (__int64 *)a3);
  if ( LocalAddress )
    goto LABEL_11;
  v11 = *(_DWORD *)(a3 + 8);
  v17 = 0;
  v16 = v11;
  if ( IppCanonicalizeScopeId(a2, (__int64)a4, (int *)&v16) )
  {
    v12 = KfRaiseIrql(2u);
    NextHopAtDpc = IppFindNextHopAtDpc(a2, a4, 0LL, 0LL, v16, -1, 0LL, &v18, (char *)&v17, 0LL);
    KeLowerIrql(v12);
    if ( NextHopAtDpc < 0 )
      return (unsigned int)-1073741285;
    if ( (v13 = v18) == 0 )
      return (unsigned int)-1073741285;
    *(_BYTE *)(a5 + 176) |= 0x80u;
    v14 = (*(_BYTE *)(a5 + 177) & 8) == 0;
    *(_QWORD *)(a5 + 208) = v13;
    if ( !v14 && (*(_DWORD *)v13 != 1634496585 || *(_DWORD *)(v13 + 24) != 4) )
      return (unsigned int)-1073741285;
    if ( (LocalAddress = IppCreateLocalAddress(
                           a1,
                           *(const void **)(a3 + 16),
                           1,
                           *(__int64 **)(v13 + 8),
                           17,
                           -1,
                           -1,
                           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                           0LL,
                           0,
                           0)) == 0 )
      return (unsigned int)-1073741285;
LABEL_11:
    *(_BYTE *)(a5 + 176) |= 0x40u;
    *(_QWORD *)(a5 + 216) = LocalAddress;
    return (unsigned int)NextHopAtDpc;
  }
  return (unsigned int)-1073741305;
}
