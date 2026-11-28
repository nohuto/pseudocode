/*
 * XREFs of InternalGetIfEntry2Ex @ 0x1C01BB02C
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C0160B24 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     ConvertInterfaceIndexToLuid @ 0x1C009EC3C (ConvertInterfaceIndexToLuid.c)
 *     GetModuleIdFromFamily @ 0x1C009ECA8 (GetModuleIdFromFamily.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00A0DD4 (GetCurrentThreadCompartmentId.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01BAAF0 (FillIfEntryWithInterfaceInfo.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C01BB244 (ConvertInterfaceGuidToLuid.c)
 */

NTSTATUS __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  NET_IFINDEX v5; // ecx
  __int16 *v6; // rdi
  __int64 v7; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  NET_LUID v9; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v10[10]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v11[224]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v12[608]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v13[2320]; // [rsp+3D8h] [rbp+2D0h] BYREF

  memset(v10, 0, 0x20uLL);
  v9.Value = 0LL;
  memset(v13, 0, 0x440uLL);
  memset(v11, 0, 0xD8uLL);
  memset(v12, 0, 0x258uLL);
  memset(&v13[1664], 0, 0x290uLL);
  memset(&v13[1088], 0, 0x238uLL);
  if ( !a3 )
    return -1073741811;
  if ( *(_QWORD *)a3
    || ((v5 = *(_DWORD *)(a3 + 8)) != 0
      ? (result = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
      : (result = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
        result >= 0) )
  {
    GetCurrentThreadCompartmentId();
    v9.Value = *(ULONG64 *)a3;
    result = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v9, 8, v13, 1088, v11, 216, v12, 600);
    if ( result >= 0 )
    {
      FillIfEntryWithInterfaceInfo(a3, (__int64)v13, (__int64)v11, (__int64)v12);
      if ( *(_DWORD *)(a3 + 1128) == 131 )
      {
        v6 = FamilyTable;
        v7 = 2LL;
        do
        {
          ModuleIdFromFamily = GetModuleIdFromFamily(*v6);
          if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, a3, 8, 0LL, 0, 0LL, 0, v10, 32) >= 0 )
            *(_DWORD *)(a3 + 1132) = v10[2];
          ++v6;
          --v7;
        }
        while ( v7 );
      }
      return 0;
    }
  }
  return result;
}
