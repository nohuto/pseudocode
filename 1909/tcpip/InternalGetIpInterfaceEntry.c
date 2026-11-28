/*
 * XREFs of InternalGetIpInterfaceEntry @ 0x1C00A004C
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C00B06E4 (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     FillIpInterfaceRow @ 0x1C00A01C8 (FillIpInterfaceRow.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C00A030C (ConvertInterfaceIndexToLuid.c)
 *     GetModuleIdFromFamily @ 0x1C00A0378 (GetModuleIdFromFamily.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00A24A4 (GetCurrentThreadCompartmentId.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

NTSTATUS __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int16 *a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int16 v7; // bx
  __int64 ModuleIdFromFamily; // r14
  NET_IFINDEX v9; // ecx
  NTSTATUS result; // eax
  NET_LUID InterfaceLuid; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[40]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v13[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v14[240]; // [rsp+F0h] [rbp-10h] BYREF

  InterfaceLuid.Value = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, 0x58uLL);
  memset(v12, 0, 0x20uLL);
  if ( !a2 )
    return -1073741811;
  v7 = *a2;
  if ( *a2 != 2 && v7 != 23 )
    return -1073741811;
  ModuleIdFromFamily = GetModuleIdFromFamily(v7, v4, v5, v6);
  if ( *((_QWORD *)a2 + 1) )
  {
    InterfaceLuid.Value = *(_QWORD *)(a2 + 4);
LABEL_6:
    result = NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, &InterfaceLuid, 8, v14, 240, v13, 88, v12, 32);
    if ( result >= 0 )
    {
      if ( v13[1] == CurrentThreadCompartmentId )
      {
        FillIpInterfaceRow(v7, (_DWORD)a2, (unsigned int)&InterfaceLuid, (unsigned int)v14, (__int64)v13, (__int64)v12);
        return 0;
      }
      else
      {
        return -1073741275;
      }
    }
    return result;
  }
  v9 = *((_DWORD *)a2 + 4);
  if ( !v9 )
    return -1073741811;
  result = ConvertInterfaceIndexToLuid(v9, &InterfaceLuid);
  if ( result >= 0 )
    goto LABEL_6;
  return result;
}
