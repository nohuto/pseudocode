/*
 * XREFs of InsertEndpointInAssignment @ 0x1C00A8990
 * Callers:
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00D54D0 (SelectPortFromRange.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0047CB4 (InsertEndpointToPerProcEndpointTable.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00A8A50 (QueryPortEndpointLocalAddress.c)
 */

char __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  __int64 *v6; // rbx
  __int64 v8; // rax
  unsigned __int16 v12; // si
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned __int16 v16; // [rsp+58h] [rbp+10h] BYREF
  char v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = (__int64 *)(a2 + 8);
  v8 = *(_QWORD *)(a2 + 8);
  if ( v8 )
  {
    v12 = a5;
    do
    {
      v13 = QueryPortEndpointLocalAddress(a1, v8, &v16, &v17);
      if ( v13 != -1 && v12 >= v16 )
      {
        if ( v12 > v16 )
          break;
        v14 = a6 != 0;
        if ( v14 >= (v13 != 0) && v14 > (v13 != 0) )
          break;
      }
      v6 = (__int64 *)(*v6 & 0xFFFFFFFFFFFFFFFCuLL);
      v8 = *v6;
    }
    while ( *v6 );
  }
  *(_QWORD *)a3 = *v6;
  *v6 = a3 | a4;
  return InsertEndpointToPerProcEndpointTable(a2, a3);
}
