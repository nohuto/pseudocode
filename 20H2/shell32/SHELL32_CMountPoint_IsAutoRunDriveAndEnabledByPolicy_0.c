/*
 * XREFs of SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x18043E850
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy @ 0x1802A9C50 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy.c)
 *     sub_180351CD0 @ 0x180351CD0 (sub_180351CD0.c)
 *     sub_180457094 @ 0x180457094 (sub_180457094.c)
 *     sub_180497050 @ 0x180497050 (sub_180497050.c)
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214174 @ 0x180214174 (sub_180214174.c)
 */

__int64 __fastcall SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(const WCHAR *a1)
{
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // ecx
  unsigned int v6; // esi
  DWORD v7; // eax

  v2 = 1;
  v3 = 0;
  if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 624LL))(a1) )
  {
    v4 = 1 << PathGetDriveNumberW(a1 + 26);
    if ( (SHRestricted(REST_NODRIVEAUTORUN) & v4) != 0 )
    {
      v5 = 10;
LABEL_6:
      sub_180214174(v5);
      return v3;
    }
    if ( (SHRestricted(REST_NODRIVES) & v4) != 0 )
    {
      v5 = 12;
      goto LABEL_6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 600LL))(a1);
  v7 = SHRestricted(REST_NODRIVETYPEAUTORUN);
  if ( _bittest((const int *)&v7, v6) )
  {
    v5 = 11;
    goto LABEL_6;
  }
  if ( v6 )
  {
    if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 368LL))(a1) )
      return 0;
    return v2;
  }
  return v3;
}
