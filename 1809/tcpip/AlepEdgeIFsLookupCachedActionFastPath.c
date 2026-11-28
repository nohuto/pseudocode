/*
 * XREFs of AlepEdgeIFsLookupCachedActionFastPath @ 0x1C009E418
 * Callers:
 *     AleEdgeIFsLookupCachedAction @ 0x1C00E4310 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8 (AleEdgeIFsLookupCachedActionOld.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AlepEdgeIFLookupCachedActionOld @ 0x1C00E4518 (AlepEdgeIFLookupCachedActionOld.c)
 */

bool __fastcall AlepEdgeIFsLookupCachedActionFastPath(__int64 a1, __int64 a2, unsigned int a3, int a4, _BYTE *a5)
{
  char v5; // bl
  __int64 v9; // rdx
  char v10; // cl

  v5 = 0;
  if ( *(_DWORD *)(a1 + 32) == a4 && *(_QWORD *)a1 == a2 )
  {
    if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
    {
      if ( a3 == 1 )
        v10 = *(_BYTE *)(a1 + 16);
      else
        v10 = *(_BYTE *)(a1 + 17);
      if ( v10 )
      {
        *a5 = v10;
        if ( *(_DWORD *)(a1 + 32) == a4 )
          return 1;
      }
    }
    else if ( (unsigned __int8)AlepEdgeIFLookupCachedActionOld(a1, v9, a3, a5) )
    {
      return *(_DWORD *)(a1 + 32) == a4;
    }
  }
  return v5;
}
