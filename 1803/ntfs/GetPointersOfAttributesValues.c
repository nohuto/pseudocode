/*
 * XREFs of GetPointersOfAttributesValues @ 0x1C0057854
 * Callers:
 *     QueryEnterpriseIds @ 0x1C0057C78 (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C0057D0C (QueryFlags.c)
 * Callees:
 *     <none>
 */

void __fastcall GetPointersOfAttributesValues(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 i; // r12
  __int64 v10; // rdi
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // cx

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 || a4 || a5 || a2 )
  {
    if ( a1 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v10 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v10 + 40 * i + 24) && *(_QWORD *)(v10 + 40 * i + 32) )
        {
          if ( a3
            && (v11 = *(_WORD *)(v10 + 40 * i), (v11 & 0xFFFE) == 0x22)
            && RtlCompareMemory(*(const void **)(v10 + 40 * i + 8), L"EDP://PolicyFlags", v11) == *(unsigned __int16 *)(v10 + 40 * i) )
          {
            *a3 = *(_QWORD *)(v10 + 40 * i + 32);
          }
          else if ( a2
                 && (v12 = *(_WORD *)(v10 + 40 * i), (v12 & 0xFFFE) == 0x2A)
                 && RtlCompareMemory(*(const void **)(v10 + 40 * i + 8), L"EDP://EvaluationFlags", v12) == *(unsigned __int16 *)(v10 + 40 * i) )
          {
            *a2 = *(_QWORD *)(v10 + 40 * i + 32);
          }
          else if ( a4 || a5 )
          {
            v13 = *(_WORD *)(v10 + 40 * i);
            if ( (v13 & 0xFFFE) == 0x26
              && RtlCompareMemory(*(const void **)(v10 + 40 * i + 8), L"EDP://EnterpriseIds", v13) == *(unsigned __int16 *)(v10 + 40 * i) )
            {
              if ( a4 )
                *a4 = *(_DWORD *)(v10 + 40 * i + 24);
              if ( a5 )
                *a5 = *(_QWORD *)(v10 + 40 * i + 32);
            }
          }
        }
      }
    }
  }
}
