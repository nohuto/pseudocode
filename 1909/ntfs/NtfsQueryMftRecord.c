/*
 * XREFs of NtfsQueryMftRecord @ 0x1C001B1D0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01D7888 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021E944 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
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
