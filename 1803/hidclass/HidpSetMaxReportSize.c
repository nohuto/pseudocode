/*
 * XREFs of HidpSetMaxReportSize @ 0x1C0007424
 * Callers:
 *     HidpAllocatePingPongIrps @ 0x1C0027604 (HidpAllocatePingPongIrps.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 */

__int64 __fastcall HidpSetMaxReportSize(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  __int64 v4; // rbp
  unsigned int v5; // eax

  *(_DWORD *)(a1 + 156) = 0;
  v1 = 0LL;
  result = 0LL;
  if ( *(_DWORD *)(a1 + 112) )
  {
    do
    {
      v4 = *(_QWORD *)(a1 + 104);
      if ( GetHidclassCollection(a1, *(unsigned __int8 *)(v4 + 8 * v1 + 1)) )
      {
        v5 = *(unsigned __int16 *)(v4 + 8 * v1 + 2);
        if ( v5 > *(_DWORD *)(a1 + 156) )
          *(_DWORD *)(a1 + 156) = v5;
      }
      v1 = (unsigned int)(v1 + 1);
    }
    while ( (unsigned int)v1 < *(_DWORD *)(a1 + 112) );
    result = *(unsigned int *)(a1 + 156);
  }
  if ( !(_DWORD)result )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      2,
      5,
      10,
      (__int64)&WPP_57fce9534a0438ea68b6a9b092d5b160_Traceguids,
      *(_QWORD *)a1);
    return *(unsigned int *)(a1 + 156);
  }
  return result;
}
