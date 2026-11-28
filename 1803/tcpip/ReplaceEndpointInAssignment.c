/*
 * XREFs of ReplaceEndpointInAssignment @ 0x1C01A69F0
 * Callers:
 *     InetReplacePortEndpoint @ 0x1C01A62CC (InetReplacePortEndpoint.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C000501C (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C000505C (RemoveEndpointFromPerProcEndpointTable.c)
 */

char __fastcall ReplaceEndpointInAssignment(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 *i; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax

  for ( i = (__int64 *)(a1 + 8); ; i = (__int64 *)(v9 & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v9 = *i;
    if ( (*i & 0xFFFFFFFFFFFFFFFCuLL) == a2 )
      break;
  }
  RemoveEndpointFromPerProcEndpointTable(a1, v9);
  *(_QWORD *)a3 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
  *i = a3 | a4;
  v10 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 && (v10 & 3) == 0 )
    *(_QWORD *)((v10 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a3;
  return InsertEndpointToPerProcEndpointTable(a1, a3);
}
