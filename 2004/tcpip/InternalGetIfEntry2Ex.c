/*
 * XREFs of InternalGetIfEntry2Ex @ 0x1C01AE484
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C01330F4 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     GetCurrentThreadCompartmentId @ 0x1C01ADD70 (GetCurrentThreadCompartmentId.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01ADDD0 (FillIfEntryWithInterfaceInfo.c)
 *     GetModuleIdFromFamily @ 0x1C01AE24C (GetModuleIdFromFamily.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C01AE8F8 (ConvertInterfaceGuidToLuid.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C01AEA3C (ConvertInterfaceIndexToLuid.c)
 */

NTSTATUS __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  NET_IFINDEX v5; // ecx
  __int16 *v6; // rdi
  __int64 v7; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  NET_LUID v9; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v10[5]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v11[224]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v12[608]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v13[2336]; // [rsp+3D8h] [rbp+2D0h] BYREF

  memset(v10, 0, 32);
  memset(v13, 0, 0x444uLL);
  memset(v11, 0, 0xD8uLL);
  memset(v12, 0, 0x258uLL);
  memset(&v13[1680], 0, 0x290uLL);
  memset(&v13[1104], 0, 0x238uLL);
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
    result = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v9, 8, v13, 1092, v11, 216, v12, 600);
    if ( result >= 0 )
    {
      FillIfEntryWithInterfaceInfo(a3, (__int64)v13, (__int64)v11, (__int64)v12);
      if ( *(_DWORD *)(a3 + 1128) == 131 )
      {
        v6 = (__int16 *)&FamilyTable;
        v7 = 2LL;
        do
        {
          ModuleIdFromFamily = GetModuleIdFromFamily(*v6);
          if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, a3, 8, 0LL, 0, 0LL, 0, v10, 32) >= 0 )
            *(_DWORD *)(a3 + 1132) = v10[1];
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
