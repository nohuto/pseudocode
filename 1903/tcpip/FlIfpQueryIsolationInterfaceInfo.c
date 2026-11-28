/*
 * XREFs of FlIfpQueryIsolationInterfaceInfo @ 0x1C00D1ACC
 * Callers:
 *     FlIfStart @ 0x1C00D1A20 (FlIfStart.c)
 * Callees:
 *     FlIfpAllocateIsolationInterface @ 0x1C01B35C0 (FlIfpAllocateIsolationInterface.c)
 */

__int64 FlIfpQueryIsolationInterfaceInfo()
{
  unsigned int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // edi
  int v3; // [rsp+20h] [rbp-58h]
  __int64 *v4; // [rsp+28h] [rbp-50h]
  int v5; // [rsp+30h] [rbp-48h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  int v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-28h]
  unsigned int *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  unsigned int v12; // [rsp+80h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h]

  v0 = 0;
  LOBYTE(v11) = 0;
  v10 = &v12;
  v9 = 0;
  v8 = 0LL;
  v7 = 0;
  v6 = 0LL;
  v5 = 32;
  v4 = &v13;
  v3 = 16;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL);
  v2 = result;
  if ( (int)result >= 0 )
  {
    if ( v12 )
    {
      do
      {
        FlIfpAllocateIsolationInterface(
          *(_QWORD *)(v14 + 16LL * v0),
          32LL * v0 + v13 + 16,
          *(unsigned int *)(v14 + 16LL * v0 + 8),
          *(_QWORD *)(32LL * v0 + v13 + 8),
          v3,
          v4,
          v5,
          v6,
          v7,
          v8,
          v9,
          v10,
          v11);
        ++v0;
      }
      while ( v0 < v12 );
    }
    NsiFreeTable(v14, v13, 0LL);
    return v2;
  }
  return result;
}
