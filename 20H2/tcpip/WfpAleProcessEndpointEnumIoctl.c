/*
 * XREFs of WfpAleProcessEndpointEnumIoctl @ 0x1C01413D0
 * Callers:
 *     WfpAleDispatchIo @ 0x1C0140F8C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAleEnumEndpoints @ 0x1C0135C3C (WfpAleEnumEndpoints.c)
 */

__int64 __fastcall WfpAleProcessEndpointEnumIoctl(_OWORD *a1, unsigned int a2, _DWORD *a3, int *a4)
{
  __int128 *v8; // rcx
  int v9; // r8d
  __int64 v10; // rbx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // edx
  int v17[4]; // [rsp+30h] [rbp-19h] BYREF
  _OWORD v18[5]; // [rsp+40h] [rbp-9h] BYREF
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  memset(v18, 0, sizeof(v18));
  v8 = 0LL;
  v19 = 0;
  if ( a2 )
  {
    if ( a2 < 0x50 )
    {
      v9 = -1073741811;
LABEL_4:
      v10 = WfpReportSysErrorAsNtStatus((__int64)v8, (int)"WfpAleProcessEndpointEnumIoctl", v9);
      goto LABEL_12;
    }
    v8 = v18;
    v11 = a1[1];
    v18[0] = *a1;
    v12 = a1[2];
    v18[1] = v11;
    v13 = a1[3];
    v18[2] = v12;
    v14 = a1[4];
    v18[3] = v13;
    v18[4] = v14;
  }
  v15 = *a4;
  if ( (unsigned int)(*a4 - 1) <= 2 )
  {
    v9 = -1073741789;
    goto LABEL_4;
  }
  v17[0] = 4;
  v10 = WfpAleEnumEndpoints(v8, v15, v17, (__int64)a3, &v19);
  if ( v10 )
  {
LABEL_13:
    WfpReportError(v10, (int)"WfpAleProcessEndpointEnumIoctl");
    return v10;
  }
  if ( *a4 )
    *a3 = v19;
  *a4 = v17[0];
LABEL_12:
  if ( v10 )
    goto LABEL_13;
  return v10;
}
