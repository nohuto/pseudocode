/*
 * XREFs of ConvertInterfaceGuidToLuid @ 0x1C01BAD04
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1C01BAAEC (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceGuidToLuid(const GUID *InterfaceGuid, PNET_LUID InterfaceLuid)
{
  unsigned int v2; // ebx
  NTSTATUS Table; // edi
  __int64 v7; // rcx
  ULONG64 v8; // rax
  unsigned int v9; // [rsp+90h] [rbp+8h]
  __int64 v10; // [rsp+A0h] [rbp+18h]
  __int64 v11; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  if ( !InterfaceGuid || !InterfaceLuid )
    return -1073741811;
  Table = NsiAllocateAndGetTable(1LL, &NPI_MS_NDIS_MODULEID, 1LL);
  if ( Table >= 0 )
  {
    if ( v9 )
    {
      while ( 1 )
      {
        v7 = 568LL * v2;
        if ( *(_DWORD *)(v7 + v11 + 536) == InterfaceGuid->Data1
          && *(_DWORD *)(v7 + v11 + 540) == *(_DWORD *)&InterfaceGuid->Data2
          && *(_DWORD *)(v7 + v11 + 544) == *(_DWORD *)InterfaceGuid->Data4
          && *(_DWORD *)(v7 + v11 + 548) == *(_DWORD *)&InterfaceGuid->Data4[4] )
        {
          break;
        }
        if ( ++v2 >= v9 )
          goto LABEL_12;
      }
      v8 = *(_QWORD *)(v10 + 8LL * v2);
    }
    else
    {
LABEL_12:
      v8 = 0LL;
      Table = -1073741811;
    }
    InterfaceLuid->Value = v8;
    NsiFreeTable(v10, 0LL, 0LL);
  }
  else
  {
    InterfaceLuid->Value = 0LL;
  }
  return Table;
}
