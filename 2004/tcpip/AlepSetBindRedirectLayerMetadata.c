/*
 * XREFs of AlepSetBindRedirectLayerMetadata @ 0x1C0131BE0
 * Callers:
 *     AleInspectBindRequest @ 0x1C004F93C (AleInspectBindRequest.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C008F4C4 (WfpAleQueryEndpointHandle.c)
 */

__int64 __fastcall AlepSetBindRedirectLayerMetadata(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 result; // rax

  *(_DWORD *)a2 |= 0x20u;
  v4 = *(_DWORD *)a2 | 0x10;
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)a2 = v4;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  if ( *(_DWORD *)(a1 + 688) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  *(_DWORD *)a2 = v4 | 0x8000;
  result = WfpAleQueryEndpointHandle(a1);
  *(_QWORD *)(a2 + 112) = result;
  *(_QWORD *)(a2 + 560) = a1;
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    result = *(unsigned int *)(a1 + 32);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}
