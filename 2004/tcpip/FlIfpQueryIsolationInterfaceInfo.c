/*
 * XREFs of FlIfpQueryIsolationInterfaceInfo @ 0x1C01A3F48
 * Callers:
 *     FlIfStart @ 0x1C01A3B60 (FlIfStart.c)
 * Callees:
 *     FlIfpAllocateIsolationInterface @ 0x1C01A3C70 (FlIfpAllocateIsolationInterface.c)
 */

__int64 FlIfpQueryIsolationInterfaceInfo()
{
  unsigned int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // edi
  char v3; // [rsp+60h] [rbp-10h]
  unsigned int v4; // [rsp+90h] [rbp+20h] BYREF
  __int64 v5; // [rsp+98h] [rbp+28h] BYREF
  __int64 v6; // [rsp+A0h] [rbp+30h] BYREF

  v0 = 0;
  v3 = 0;
  v6 = 0LL;
  v5 = 0LL;
  v4 = 0;
  result = NsiAllocateAndGetTable(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v6, 16, &v5, 32, 0LL, 0, 0LL, 0, &v4, v3);
  v2 = result;
  if ( (int)result >= 0 )
  {
    if ( v4 )
    {
      do
      {
        FlIfpAllocateIsolationInterface(
          *(PVOID *)(v6 + 16LL * v0),
          (__int128 *)(32LL * v0 + v5 + 16),
          *(_DWORD *)(v6 + 16LL * v0 + 8),
          *(_QWORD *)(32LL * v0 + v5 + 8));
        ++v0;
      }
      while ( v0 < v4 );
    }
    NsiFreeTable(v6, v5, 0LL, 0LL);
    return v2;
  }
  return result;
}
