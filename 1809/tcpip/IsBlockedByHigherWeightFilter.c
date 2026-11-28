/*
 * XREFs of IsBlockedByHigherWeightFilter @ 0x1C016A544
 * Callers:
 *     FindPermittedPorts @ 0x1C005051C (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C016A0A8 (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C016A30C (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C016A610 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByHigherWeightFilter(__int16 *a1, __int16 a2, __int64 a3, _OWORD *a4, int a5, _WORD *a6)
{
  __int64 v11; // rbx
  __int128 *FilterPortRange; // rax
  bool v13; // zf
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  _OWORD v18[2]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v19[3]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v20; // [rsp+78h] [rbp+7h]
  _DWORD v21[8]; // [rsp+88h] [rbp+17h] BYREF

  while ( 1 )
  {
    if ( !a5 )
      return 0;
    v11 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * (unsigned int)--a5) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange(v21, a1, a2, v11);
    v13 = *(_DWORD *)(v11 + 40) == 4097;
    v14 = FilterPortRange[1];
    v15 = *FilterPortRange;
    v20 = v14;
    if ( v13 )
    {
      v18[0] = v15;
      v16 = a4[1];
      v18[1] = v14;
      v19[0] = *a4;
      v19[1] = v16;
      if ( (unsigned __int8)IsIntersectingRange(v19, v18) )
        break;
    }
  }
  *a6 = WORD4(v20);
  return 1;
}
