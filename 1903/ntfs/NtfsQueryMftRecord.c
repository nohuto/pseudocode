/*
 * XREFs of NtfsQueryMftRecord @ 0x1C0006F50
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004ADB0 (NtfsRepairObjectId.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D730C (NtfsTryOpenFcb.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01D8748 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021C564 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021E2A0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021F0B4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReadMftRecord @ 0x1C0105970 (NtfsReadMftRecord.c)
 */

void NtfsQueryMftRecord(int a1, int a2, int a3, ...)
{
  int *v3; // r8
  _WORD *v4; // rcx
  __int16 v5; // ax
  int v6; // edx
  int v7; // [rsp+20h] [rbp-38h]
  PVOID Bcb; // [rsp+40h] [rbp-18h] BYREF
  _WORD *v9; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  _WORD *v11; // [rsp+80h] [rbp+28h]
  _QWORD *v12; // [rsp+88h] [rbp+30h]
  int *v13; // [rsp+90h] [rbp+38h]
  va_list va1; // [rsp+98h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _WORD *);
  v11 = va_arg(va1, _WORD *);
  v12 = va_arg(va1, _QWORD *);
  v13 = va_arg(va1, int *);
  Bcb = 0LL;
  NtfsReadMftRecord(a1, a2, a3, 0, v7, 4, &Bcb, (PVOID *)va);
  v3 = v13;
  if ( v13 )
  {
    *v13 = 0;
    v4 = v9;
    v5 = v9[11];
    v6 = 0;
    if ( (v5 & 1) != 0 )
    {
      *v3 = 1;
      v6 = 1;
      v5 = v4[11];
    }
    if ( (v5 & 4) != 0 )
    {
      v6 |= 4u;
      *v3 = v6;
      v5 = v4[11];
    }
    if ( (v5 & 2) != 0 )
    {
      v6 |= 0x10u;
      *v3 = v6;
    }
    if ( !*((_QWORD *)v9 + 4) )
    {
      v6 |= 2u;
      *v3 = v6;
    }
    if ( *(_DWORD *)v9 != FileSignature )
      *v3 = v6 | 8;
  }
  if ( v11 )
    *v11 = v9[8];
  if ( v12 )
    *v12 = *((_QWORD *)v9 + 4);
  if ( Bcb )
    CcUnpinData(Bcb);
}
