/*
 * XREFs of FindClosestMatchingPermitFilter @ 0x1C016BAB4
 * Callers:
 *     FindPermittedPorts @ 0x1C001D40C (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C016BD18 (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C016BE1C (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C016BF64 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C016C038 (IsIntersectingRange.c)
 */

__int64 __fastcall FindClosestMatchingPermitFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
        char *a6,
        _WORD *a7)
{
  char v7; // bl
  unsigned int v8; // edi
  __int64 *v10; // rax
  char v11; // r15
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // r14d
  __int128 *FilterPortRange; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  char v20; // al
  unsigned __int16 v21; // r14
  int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned __int16 v25; // cx
  __int64 result; // rax
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-BCh]
  __int64 v29; // [rsp+50h] [rbp-B8h]
  __int64 *v30; // [rsp+58h] [rbp-B0h]
  __int128 v31; // [rsp+60h] [rbp-A8h]
  __int128 v32; // [rsp+70h] [rbp-98h]
  __int128 v33; // [rsp+80h] [rbp-88h]
  __int128 v34; // [rsp+90h] [rbp-78h] BYREF
  _OWORD v35[2]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v36[2]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v37[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v38[6]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v39; // [rsp+188h] [rbp+80h]
  unsigned __int16 v40; // [rsp+190h] [rbp+88h]
  int v41; // [rsp+198h] [rbp+90h]
  char v42; // [rsp+1A0h] [rbp+98h]

  v41 = (int)a3;
  v40 = a2;
  v39 = a1;
  v7 = 0;
  v8 = -1;
  v28 = 0;
  LODWORD(v29) = -1;
  v10 = a3;
  v42 = 0;
  v11 = 0;
  v12 = 0;
  if ( !a4 )
    goto LABEL_31;
  v30 = a3;
  while ( 1 )
  {
    v13 = *v10;
    LOWORD(v27) = 0;
    v14 = *(_QWORD *)(v13 + 24);
    v15 = *(_DWORD *)(v14 + 40);
    FilterPortRange = (__int128 *)GetFilterPortRange(&v34, a1, a2, v14);
    v17 = *(_OWORD *)(a5 + 16);
    v36[0] = *(_OWORD *)a5;
    v18 = *FilterPortRange;
    v19 = FilterPortRange[1];
    v33 = v18;
    v31 = v18;
    v34 = v19;
    v32 = v19;
    v35[0] = v18;
    v35[1] = v19;
    v36[1] = v17;
    if ( (unsigned __int8)IsIntersectingRange(v36, v35) && v15 == 4098 )
    {
      v8 = v12;
      v7 = 1;
      goto LABEL_31;
    }
    if ( v15 == 4098 )
    {
      v11 = 1;
      v37[0] = v18;
      v37[1] = v19;
      v20 = IsBlockedByHigherWeightFilter(v39, v40, v41, (unsigned int)v37, v12, (__int64)&v27);
      v21 = WORD4(v31);
      if ( v20 && (WORD4(v31) > (unsigned __int16)(v27 + 1) || WORD4(v32) < (unsigned __int16)(v27 + 1)) )
        v11 = 0;
      v38[0] = v33;
      v38[1] = v34;
      if ( (unsigned __int8)IsBlockedByDifferentSublayer(v39, v40, v41, (unsigned int)v38, v12, a4, (__int64)&v27)
        && (v21 > (unsigned __int16)(v27 + 1) || WORD4(v32) < (unsigned __int16)(v27 + 1)) )
      {
        v11 = 0;
      }
      if ( v11 )
      {
        v22 = *(unsigned __int16 *)(a5 + 8);
        v23 = (unsigned __int16)v22 <= v21 ? v21 - v22 : v21 - v22 + 0xFFFF;
        if ( v23 < (unsigned int)v29 )
        {
          v24 = v12;
          LODWORD(v29) = v23;
          v28 = v12;
          goto LABEL_26;
        }
      }
    }
    else if ( v15 == 4097 && !v42 )
    {
      v25 = *(_WORD *)(a5 + 8);
      if ( WORD4(v31) <= v25 && WORD4(v32) >= v25 )
      {
        v42 = 1;
        *a7 = WORD4(v32) + 1;
      }
    }
    v24 = v28;
LABEL_26:
    ++v12;
    v10 = ++v30;
    if ( v12 >= a4 )
      break;
    a2 = v40;
    a1 = v39;
  }
  if ( v11 )
    v8 = v24;
LABEL_31:
  result = v8;
  *a6 = v7;
  return result;
}
