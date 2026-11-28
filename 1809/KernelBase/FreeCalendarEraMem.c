/*
 * XREFs of FreeCalendarEraMem @ 0x1800D07CC
 * Callers:
 *     BuildCalEraFromReg @ 0x1800CFF6C (BuildCalEraFromReg.c)
 *     InitJapaneseEraStruct @ 0x1800D0970 (InitJapaneseEraStruct.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall FreeCalendarEraMem(char *P)
{
  unsigned __int16 v1; // bx
  PVOID **v3; // rdi
  PVOID *v4; // r8
  BOOLEAN result; // al

  if ( P )
  {
    v1 = *(_WORD *)P;
    if ( *(_WORD *)P )
    {
      v3 = (PVOID **)&P[8 * v1];
      do
      {
        v4 = *v3;
        if ( *v3 )
        {
          if ( v4[2] )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4[2]);
            v4 = *v3;
          }
          if ( v4[4] )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4[4]);
            v4 = *v3;
          }
          if ( v4[3] )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4[3]);
            v4 = *v3;
          }
          if ( v4[5] )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4[5]);
            v4 = *v3;
          }
          if ( v4 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        }
        --v3;
        --v1;
      }
      while ( v1 );
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
