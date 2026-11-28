/*
 * XREFs of TlShimQueryNonTcpRedirectRecords @ 0x1C011C7A4
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C011BAEC (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0128FFC (AleRedirectRecordsDeserializeFromBuffer.c)
 */

__int64 __fastcall TlShimQueryNonTcpRedirectRecords(int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  unsigned __int64 *v5; // rsi
  char v6; // bp
  unsigned __int64 v9; // rcx
  unsigned __int64 *v10; // r8
  unsigned __int64 v11; // rdx

  v3 = *(_DWORD *)(a2 + 24);
  v4 = 0LL;
  v5 = *(unsigned __int64 **)(a2 + 16);
  v6 = 0;
  if ( v3 >= 0x10 )
  {
    do
    {
      v9 = *v5;
      v10 = v5;
      if ( *v5 < 0x10
        || (v11 = v9 - 16, v9 = (v9 + 7) & 0xFFFFFFFFFFFFFFF8uLL, v9 < 0x10)
        || v3 < v9
        || (v5 = (unsigned __int64 *)((char *)v5 + v9), v3 -= (v11 + 23) & 0xFFFFFFF8, *((_DWORD *)v10 + 2) != a1) )
      {
        v4 = WfpReportSysErrorAsNtStatus(v9, (int)"TlShimQueryNonTcpRedirectRecords", -1073741811);
        goto LABEL_11;
      }
      if ( *((_DWORD *)v10 + 3) == 60 )
      {
        v6 = 1;
        v4 = AleRedirectRecordsDeserializeFromBuffer(v10 + 2, v11, a3);
        if ( v4 )
          goto LABEL_12;
      }
    }
    while ( v3 >= 0x10 );
    if ( v6 )
      goto LABEL_11;
  }
  *a3 = 0LL;
LABEL_11:
  if ( v4 )
LABEL_12:
    WfpReportError(v4, (int)"TlShimQueryNonTcpRedirectRecords");
  return v4;
}
