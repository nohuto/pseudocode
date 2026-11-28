/*
 * XREFs of WfpAleDoesEndpointMatchEnumTemplate @ 0x1C012D56C
 * Callers:
 *     WfpAleEnumEndpoints @ 0x1C012D80C (WfpAleEnumEndpoints.c)
 * Callees:
 *     WfpAleGetLocalAddrHelper @ 0x1C012DB1C (WfpAleGetLocalAddrHelper.c)
 *     WfpAleIsV6Condition @ 0x1C012DCD8 (WfpAleIsV6Condition.c)
 */

_BOOL8 __fastcall WfpAleDoesEndpointMatchEnumTemplate(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  __int64 LocalAddrHelper; // rdx
  _DWORD *v8; // r8
  int IsV6Condition; // eax
  unsigned int *v10; // rdx
  __int16 v11; // r8
  __int64 v13; // rdx
  int v14; // eax
  unsigned int *v15; // rdx
  __int128 *v16; // r8
  __int16 v17; // r9
  __int128 v18; // xmm0
  int v19; // ecx
  __int128 v20; // xmm0
  int v21; // eax
  int v22; // ecx
  __int128 v23; // xmm0
  int v24; // eax
  int v25; // ecx
  __int128 v26; // xmm0
  int v27; // eax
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
  v13 = *(_QWORD *)(a2 + 16);
  if ( v13 && *((_DWORD *)a3 + 4) )
  {
    v14 = WfpAleIsV6Condition(a3 + 1, v13, a3 + 1);
    if ( (v17 == 23) != v14 )
      return 0LL;
    v18 = *v16;
    HIDWORD(v30) = 0;
    v31 = v18;
    if ( v17 == 2 )
    {
      LODWORD(v28) = 3;
      LODWORD(v29) = _byteswap_ulong(*v15);
    }
    else
    {
      LODWORD(v28) = 11;
      v29 = v15;
    }
    if ( !(unsigned int)MatchCondition(&v30, &v28, a4) )
      return 0LL;
  }
  v19 = *((_DWORD *)a3 + 8);
  if ( v19 )
  {
    v20 = a3[2];
    v21 = 0;
    LODWORD(v28) = 1;
    if ( v19 == 258 )
      v21 = 5;
    HIDWORD(v30) = v21;
    LOBYTE(v29) = *(_BYTE *)(a2 + 24);
    v31 = v20;
    if ( !(unsigned int)MatchCondition(&v30, &v28, a4) )
      return 0LL;
  }
  v22 = *((_DWORD *)a3 + 12);
  if ( v22 )
  {
    v23 = a3[3];
    v24 = 0;
    LODWORD(v28) = 2;
    if ( v22 == 258 )
      v24 = 5;
    HIDWORD(v30) = v24;
    LOWORD(v29) = __ROR2__(*(_WORD *)(a2 + 42), 8);
    v31 = v23;
    if ( !(unsigned int)MatchCondition(&v30, &v28, a4) )
      return 0LL;
  }
  v25 = *((_DWORD *)a3 + 16);
  if ( !v25 )
    return 1LL;
  v26 = a3[4];
  v27 = 0;
  LODWORD(v28) = 2;
  if ( v25 == 258 )
    v27 = 5;
  HIDWORD(v30) = v27;
  LOWORD(v29) = __ROR2__(*(_WORD *)(a2 + 44), 8);
  v31 = v26;
  return (unsigned int)MatchCondition(&v30, &v28, a4) != 0;
}
