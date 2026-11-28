/*
 * XREFs of WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0160AFC
 * Callers:
 *     WfpAleEnumEndpoints @ 0x1C0160DCC (WfpAleEnumEndpoints.c)
 * Callees:
 *     WfpAleGetLocalAddrHelper @ 0x1C01610F8 (WfpAleGetLocalAddrHelper.c)
 *     WfpAleIsV6Condition @ 0x1C0161138 (WfpAleIsV6Condition.c)
 */

_BOOL8 __fastcall WfpAleDoesEndpointMatchEnumTemplate(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  __int64 LocalAddrHelper; // rdx
  _DWORD *v8; // r8
  int IsV6Condition; // eax
  unsigned int *v10; // rdx
  __int16 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  unsigned int *v14; // rdx
  __int128 *v15; // r8
  __int16 v16; // r9
  __int128 v17; // xmm0
  int v18; // ecx
  __int128 v19; // xmm0
  int v20; // eax
  int v21; // ecx
  __int128 v22; // xmm0
  int v23; // eax
  int v24; // ecx
  __int128 v25; // xmm0
  int v26; // eax
  __int64 v28; // [rsp+20h] [rbp-30h] BYREF
  unsigned int *v29; // [rsp+28h] [rbp-28h]
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  __int128 v31; // [rsp+38h] [rbp-18h]

  v30 = 0LL;
  v31 = 0uLL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !a3 )
    return 1LL;
  LocalAddrHelper = WfpAleGetLocalAddrHelper(a1, a2);
  if ( LocalAddrHelper && *v8 )
  {
    IsV6Condition = WfpAleIsV6Condition(a3, LocalAddrHelper, *(unsigned __int16 *)(a2 + 40));
    if ( (v11 == 23) != IsV6Condition )
      return 0LL;
    HIDWORD(v30) = 0;
    v31 = *a3;
    if ( v11 == 2 )
    {
      LODWORD(v28) = 3;
      LODWORD(v29) = _byteswap_ulong(*v10);
    }
    else
    {
      LODWORD(v28) = 11;
      v29 = v10;
    }
    if ( !(unsigned int)MatchCondition(&v30, &v28, a4) )
      return 0LL;
  }
  v12 = *(_QWORD *)(a2 + 16);
  if ( v12 && *((_DWORD *)a3 + 4) )
  {
    v13 = WfpAleIsV6Condition(a3 + 1, v12, a3 + 1);
    if ( (v16 == 23) != v13 )
      return 0LL;
    v17 = *v15;
    HIDWORD(v30) = 0;
    v31 = v17;
    if ( v16 == 2 )
    {
      LODWORD(v28) = 3;
      LODWORD(v29) = _byteswap_ulong(*v14);
    }
    else
    {
      LODWORD(v28) = 11;
      v29 = v14;
    }
    if ( !(unsigned int)MatchCondition(&v30, &v28, a4) )
      return 0LL;
  }
  v18 = *((_DWORD *)a3 + 8);
  if ( v18 )
  {
    v19 = a3[2];
    v20 = 0;
    LODWORD(v28) = 1;
    if ( v18 == 258 )
      v20 = 5;
    HIDWORD(v30) = v20;
    LOBYTE(v29) = *(_BYTE *)(a2 + 24);
    v31 = v19;
    if ( !(unsigned int)MatchCondition(&v30, &v28, a4) )
      return 0LL;
  }
  v21 = *((_DWORD *)a3 + 12);
  if ( v21 )
  {
    v22 = a3[3];
    v23 = 0;
    LODWORD(v28) = 2;
    if ( v21 == 258 )
      v23 = 5;
    HIDWORD(v30) = v23;
    LOWORD(v29) = __ROR2__(*(_WORD *)(a2 + 42), 8);
    v31 = v22;
    if ( !(unsigned int)MatchCondition(&v30, &v28, a4) )
      return 0LL;
  }
  v24 = *((_DWORD *)a3 + 16);
  if ( !v24 )
    return 1LL;
  v25 = a3[4];
  v26 = 0;
  LODWORD(v28) = 2;
  if ( v24 == 258 )
    v26 = 5;
  HIDWORD(v30) = v26;
  LOWORD(v29) = __ROR2__(*(_WORD *)(a2 + 44), 8);
  v31 = v25;
  return (unsigned int)MatchCondition(&v30, &v28, a4) != 0;
}
