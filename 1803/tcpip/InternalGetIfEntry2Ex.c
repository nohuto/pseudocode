/*
 * XREFs of InternalGetIfEntry2Ex @ 0x1C019FDFC
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x1C012B8C8 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C007C0D8 (GetCurrentThreadCompartmentId.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C019F774 (FillIfEntryWithInterfaceInfo.c)
 *     GetModuleIdFromFamily @ 0x1C019FBF0 (GetModuleIdFromFamily.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C01A024C (ConvertInterfaceGuidToLuid.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C01A0378 (ConvertInterfaceIndexToLuid.c)
 */

NTSTATUS __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  NET_IFINDEX v5; // ecx
  __int16 *v6; // rdi
  __int64 v7; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  _DWORD v9[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v10[224]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v11[608]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v12[2320]; // [rsp+3D8h] [rbp+2D0h] BYREF

  memset(v9, 0, sizeof(v9));
  memset(v12, 0, 0x440uLL);
  memset(v10, 0, 0xD8uLL);
  memset(v11, 0, 0x258uLL);
  memset(&v12[1664], 0, 0x290uLL);
  memset(&v12[1088], 0, 0x238uLL);
  if ( !a3 )
    return -1073741811;
  if ( *(_QWORD *)a3
    || ((v5 = *(_DWORD *)(a3 + 8)) != 0
      ? (result = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
      : (result = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
        result >= 0) )
  {
    GetCurrentThreadCompartmentId();
    result = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
    if ( result >= 0 )
    {
      FillIfEntryWithInterfaceInfo(a3, (__int64)v12, (__int64)v10, (__int64)v11);
      if ( *(_DWORD *)(a3 + 1128) == 131 )
      {
        v6 = (__int16 *)&FamilyTable;
        v7 = 2LL;
        do
        {
          ModuleIdFromFamily = GetModuleIdFromFamily(*v6);
          if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL) >= 0 )
            *(_DWORD *)(a3 + 1132) = v9[2];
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
