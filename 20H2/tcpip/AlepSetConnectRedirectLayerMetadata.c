/*
 * XREFs of AlepSetConnectRedirectLayerMetadata @ 0x1C013273C
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0018D48 (AleInspectConnectRequest.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 */

__int64 __fastcall AlepSetConnectRedirectLayerMetadata(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  int v6; // ecx
  __int64 result; // rax
  unsigned int v10; // ecx
  int v11; // edx

  *(_DWORD *)a4 |= 0x20u;
  v6 = *(_DWORD *)a4 | 0x10;
  *(_QWORD *)(a4 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)a4 = v6;
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
  if ( *(_DWORD *)(a1 + 688) == 1 )
    *(_DWORD *)(a4 + 4) |= 0x80000u;
  *(_DWORD *)a4 = v6 | 0x8000;
  result = WfpAleQueryEndpointHandle(a1);
  *(_QWORD *)(a4 + 112) = result;
  if ( *(_QWORD *)(a1 + 552) )
  {
    *(_DWORD *)a4 |= 0x4000000u;
    result = WfpAleQueryEndpointHandle(*(_QWORD *)(a1 + 552));
    *(_QWORD *)(a4 + 192) = result;
  }
  if ( a3 )
  {
    if ( (v10 = *((unsigned __int8 *)a3 + 4), (unsigned __int8)v10 <= 0x12u) && (v11 = 418049, _bittest(&v11, v10))
      || (unsigned __int8)(v10 + 0x80) <= 1u )
    {
      *(_DWORD *)a4 |= 0x8000000u;
      result = *a3;
      *(_DWORD *)(a4 + 200) = result;
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    result = *(unsigned int *)(a1 + 32);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a4 + 504) = result;
    }
  }
  if ( a2 )
  {
    *(_DWORD *)a4 |= 0x40000000u;
    *(_QWORD *)(a4 + 216) = a2;
  }
  else if ( *(_QWORD *)(a1 + 432) )
  {
    *(_DWORD *)a4 |= 0x40000000u;
    result = *(_QWORD *)(a1 + 432);
    *(_QWORD *)(a4 + 216) = result;
  }
  return result;
}
