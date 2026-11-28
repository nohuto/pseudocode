/*
 * XREFs of InternalGetIpInterfaceEntry @ 0x1C01A0000
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C01A8768 (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1C007C0D8 (GetCurrentThreadCompartmentId.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     FillIpInterfaceRow @ 0x1C019FAAC (FillIpInterfaceRow.c)
 *     GetModuleIdFromFamily @ 0x1C019FBF0 (GetModuleIdFromFamily.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C01A0378 (ConvertInterfaceIndexToLuid.c)
 */

NTSTATUS __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int64 a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // r14d
  NTSTATUS result; // eax
  __int16 v5; // bx
  const NPI_MODULEID *ModuleIdFromFamily; // rsi
  NET_IFINDEX v7; // ecx
  NET_LUID InterfaceLuid; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v9[40]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v10[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v11[240]; // [rsp+F0h] [rbp-10h] BYREF

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  InterfaceLuid.Value = 0LL;
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, 0x58uLL);
  memset(v9, 0, 0x20uLL);
  if ( !a2 )
    return -1073741811;
  v5 = *(_WORD *)a2;
  if ( *(_WORD *)a2 != 2 && v5 != 23 )
    return -1073741811;
  ModuleIdFromFamily = GetModuleIdFromFamily(v5);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    v7 = *(_DWORD *)(a2 + 16);
    if ( v7 )
    {
      result = ConvertInterfaceIndexToLuid(v7, &InterfaceLuid);
      if ( result < 0 )
        return result;
      goto LABEL_10;
    }
    return -1073741811;
  }
  InterfaceLuid.Value = *(ULONG64 *)(a2 + 8);
LABEL_10:
  result = NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL);
  if ( result >= 0 )
  {
    if ( v10[1] == CurrentThreadCompartmentId )
    {
      FillIpInterfaceRow(v5, a2, &InterfaceLuid, (__int64)v11, (__int64)v10, v9);
      return 0;
    }
    else
    {
      return -1073741275;
    }
  }
  return result;
}
