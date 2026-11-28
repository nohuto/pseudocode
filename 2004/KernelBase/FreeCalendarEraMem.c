/*
 * XREFs of FreeCalendarEraMem @ 0x1800D6394
 * Callers:
 *     BuildCalEraFromReg @ 0x1800D5B58 (BuildCalEraFromReg.c)
 *     InitJapaneseEraStruct @ 0x1800D6538 (InitJapaneseEraStruct.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall FreeCalendarEraMem(char *P)
{
  __int64 v1; // rbx
  PVOID **v3; // rdi
  PVOID *v4; // r8
  BOOLEAN result; // al

  if ( P )
  {
    v1 = *(unsigned __int16 *)P;
    if ( (_WORD)v1 )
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
        LOWORD(v1) = v1 - 1;
      }
      while ( (_WORD)v1 );
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
