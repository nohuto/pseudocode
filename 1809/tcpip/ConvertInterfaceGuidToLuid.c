/*
 * XREFs of ConvertInterfaceGuidToLuid @ 0x1C01B7AC4
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1C01B78B4 (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceGuidToLuid(const GUID *InterfaceGuid, PNET_LUID InterfaceLuid)
{
  unsigned int v2; // ebx
  NTSTATUS Table; // edi
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // rcx
  ULONG64 v10; // rax
  int v11; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  int v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+50h] [rbp-38h]
  unsigned int v18; // [rsp+90h] [rbp+8h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  if ( !InterfaceGuid || !InterfaceLuid )
    return -1073741811;
  Table = NsiAllocateAndGetTable(1LL, &NPI_MS_NDIS_MODULEID, 1LL, &v19, 8, 0LL, 0, 0LL, 0, &v20, 568, &v18, 0);
  if ( Table >= 0 )
  {
    v7 = v19;
    v8 = v20;
    if ( v18 )
    {
      while ( 1 )
      {
        v9 = 568LL * v2;
        if ( *(_DWORD *)(v9 + v20 + 536) == InterfaceGuid->Data1
          && *(_DWORD *)(v9 + v20 + 540) == *(_DWORD *)&InterfaceGuid->Data2
          && *(_DWORD *)(v9 + v20 + 544) == *(_DWORD *)InterfaceGuid->Data4
          && *(_DWORD *)(v9 + v20 + 548) == *(_DWORD *)&InterfaceGuid->Data4[4] )
        {
          break;
        }
        if ( ++v2 >= v18 )
          goto LABEL_12;
      }
      v10 = *(_QWORD *)(v19 + 8LL * v2);
    }
    else
    {
LABEL_12:
      v10 = 0LL;
      Table = -1073741811;
    }
    InterfaceLuid->Value = v10;
    NsiFreeTable(v7, 0LL, 0LL, v8, v11, v12, v13, v14, v15, v16, v17);
  }
  else
  {
    InterfaceLuid->Value = 0LL;
  }
  return Table;
}
