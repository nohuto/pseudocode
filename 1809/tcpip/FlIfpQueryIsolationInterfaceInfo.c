/*
 * XREFs of FlIfpQueryIsolationInterfaceInfo @ 0x1C00E049C
 * Callers:
 *     FlIfStart @ 0x1C00E03F0 (FlIfStart.c)
 * Callees:
 *     FlIfpAllocateIsolationInterface @ 0x1C01AC950 (FlIfpAllocateIsolationInterface.c)
 */

__int64 FlIfpQueryIsolationInterfaceInfo()
{
  unsigned int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // edi
  int v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+28h] [rbp-50h]
  int v5; // [rsp+30h] [rbp-48h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  int v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-28h]
  unsigned int v10; // [rsp+80h] [rbp+8h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF

  v0 = 0;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v12, 16, &v11, 32, 0LL, 0, 0LL, 0, &v10, 0);
  v2 = result;
  if ( (int)result >= 0 )
  {
    if ( v10 )
    {
      do
      {
        FlIfpAllocateIsolationInterface(
          *(_QWORD *)(v12 + 16LL * v0),
          32LL * v0 + v11 + 16,
          *(unsigned int *)(v12 + 16LL * v0 + 8),
          *(_QWORD *)(32LL * v0 + v11 + 8));
        ++v0;
      }
      while ( v0 < v10 );
    }
    NsiFreeTable(v12, v11, 0LL, 0LL, v3, v4, v5, v6, v7, v8, v9);
    return v2;
  }
  return result;
}
