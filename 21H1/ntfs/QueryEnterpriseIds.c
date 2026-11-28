/*
 * XREFs of QueryEnterpriseIds @ 0x1C00634D4
 * Callers:
 *     GetEnterpriseContext @ 0x1C0062F64 (GetEnterpriseContext.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C0063050 (GetPointersOfAttributesValues.c)
 *     QueryAttributes @ 0x1C0063294 (QueryAttributes.c)
 */

__int64 __fastcall QueryEnterpriseIds(_QWORD *a1, _DWORD *a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // edi
  PVOID v8; // rbx
  _QWORD *v10; // [rsp+20h] [rbp-18h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  P = 0LL;
  *a4 = 0LL;
  v7 = QueryAttributes(a1, 2, &P);
  if ( v7 < 0 )
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    v10 = a4;
    v8 = P;
    GetPointersOfAttributesValues((__int64)P, 0LL, 0LL, a2, v10);
    *a3 = v8;
  }
  return (unsigned int)v7;
}
