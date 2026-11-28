/*
 * XREFs of ReplaceEndpointInAssignment @ 0x1C01BC780
 * Callers:
 *     InetReplacePortEndpoint @ 0x1C01BC1EC (InetReplacePortEndpoint.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0047CB4 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C009EBD8 (RemoveEndpointFromPerProcEndpointTable.c)
 */

char __fastcall ReplaceEndpointInAssignment(int *a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 *i; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax

  for ( i = (__int64 *)(a1 + 2); ; i = (__int64 *)(v9 & 0xFFFFFFFFFFFFFFFCuLL) )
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
  return InsertEndpointToPerProcEndpointTable((__int64)a1, a3);
}
