/*
 * XREFs of WfpTransferActivityId @ 0x1C01C16D8
 * Callers:
 *     IPSecInsertSAIntoSPIIndex @ 0x1C0248CB8 (IPSecInsertSAIntoSPIIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfoTransfer @ 0x1C00EF2D8 (EtwEx_tidActivityInfoTransfer.c)
 */

NTSTATUS __fastcall WfpTransferActivityId(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+28h] [rbp-50h]
  __int64 v5; // [rsp+30h] [rbp-48h]
  GUID v6; // [rsp+40h] [rbp-38h] BYREF
  GUID v7; // [rsp+50h] [rbp-28h] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled && a1 && a2 )
  {
    result = Microsoft_Windows_Networking_CorrelationEnabled;
    *(_QWORD *)v7.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
    *(_QWORD *)&v7.Data1 = a1;
    *(_QWORD *)v6.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
    *(_QWORD *)&v6.Data1 = a2;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      LODWORD(v5) = 0;
      return EtwEx_tidActivityInfoTransfer(a1, a2, &v7, &v6, v3, v4, v5);
    }
  }
  return result;
}
