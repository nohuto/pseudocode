/*
 * XREFs of InsertEndpointInAssignment @ 0x1C0080258
 * Callers:
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00C66F4 (SelectPortFromRange.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0080340 (InsertEndpointToPerProcEndpointTable.c)
 *     QueryPortEndpointLocalAddress @ 0x1C008F90C (QueryPortEndpointLocalAddress.c)
 */

__int64 __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6,
        char a7)
{
  int v7; // eax
  __int64 *v12; // rbx
  __int64 v13; // rax
  unsigned __int16 v14; // si
  __int64 v15; // rax
  unsigned int v16; // ecx
  unsigned __int16 v18; // [rsp+58h] [rbp+20h] BYREF

  *(_DWORD *)(a3 + 8) = 0;
  v7 = 0;
  if ( (a7 & 2) != 0 )
  {
    v7 = 1;
    *(_DWORD *)(a3 + 8) = 1;
  }
  if ( (a7 & 0x10) != 0 )
    *(_DWORD *)(a3 + 8) = v7 | 2;
  v12 = (__int64 *)(a2 + 8);
  v13 = *(_QWORD *)(a2 + 8);
  if ( v13 )
  {
    v14 = a5;
    do
    {
      v15 = QueryPortEndpointLocalAddress(a1, v13, &v18);
      if ( v15 != -1 && v14 >= v18 )
      {
        if ( v14 > v18 )
          break;
        v16 = a6 != 0;
        if ( v16 >= (v15 != 0) && v16 > (v15 != 0) )
          break;
      }
      v12 = (__int64 *)(*v12 & 0xFFFFFFFFFFFFFFFCuLL);
      v13 = *v12;
    }
    while ( *v12 );
  }
  *(_QWORD *)a3 = *v12;
  *v12 = a3 | a4;
  return InsertEndpointToPerProcEndpointTable(a2, a3);
}
