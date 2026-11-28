/*
 * XREFs of FlIfpQueryIsolationInterfaceInfo @ 0x1C018EB24
 * Callers:
 *     FlIfStart @ 0x1C018E760 (FlIfStart.c)
 * Callees:
 *     FlIfpAllocateIsolationInterface @ 0x1C018E894 (FlIfpAllocateIsolationInterface.c)
 */

__int64 FlIfpQueryIsolationInterfaceInfo()
{
  unsigned int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // edi
  unsigned int v3; // [rsp+80h] [rbp+8h] BYREF
  __int64 v4; // [rsp+88h] [rbp+10h] BYREF
  __int64 v5; // [rsp+90h] [rbp+18h] BYREF

  v0 = 0;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v5, 16, &v4, 32, 0LL, 0, 0LL, 0, &v3, 0);
  v2 = result;
  if ( (int)result >= 0 )
  {
    if ( v3 )
    {
      do
      {
        FlIfpAllocateIsolationInterface(
          *(PVOID *)(v5 + 16LL * v0),
          (__int128 *)(32LL * v0 + v4 + 16),
          *(_DWORD *)(v5 + 16LL * v0 + 8),
          *(_QWORD *)(32LL * v0 + v4 + 8));
        ++v0;
      }
      while ( v0 < v3 );
    }
    NsiFreeTable(v5, v4, 0LL, 0LL);
    return v2;
  }
  return result;
}
