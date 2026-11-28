/*
 * XREFs of NtfsCreateIndex @ 0x1C01415A4
 * Callers:
 *     PruneIndex @ 0x1C00FD330 (PruneIndex.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C002F680 (__report_rangecheckfailure.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        char a6,
        PVOID *a7,
        __int16 a8,
        char a9,
        char a10)
{
  unsigned int v15; // edx
  unsigned int i; // edi
  __int16 v17; // ax
  WCHAR v18; // ax
  __int64 v19; // rcx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v21[96]; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v22[12]; // [rsp+D0h] [rbp-88h] BYREF
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(v21, 0, 0x58uLL);
  memset(v22, 0, sizeof(v22));
  v22[0] = a3;
  v22[1] = a4;
  v22[2] = a5;
  LOBYTE(v22[3]) = a6;
  v22[4] = 16;
  v22[6] = 32;
  v22[5] = 32;
  LOWORD(v22[10]) = 16;
  v15 = 2;
  LOWORD(v22[11]) |= 2u;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = i >> 28;
      if ( i >> 28 > 9 )
        v18 = v17 + 55;
      else
        v18 = v17 + 48;
      SourceString[v15++] = v18;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = (PVOID *)v21;
    memset(v21, 0, 0x58uLL);
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    NtfsCreateAttributeWithValue(a1, a2, 144, &DestinationString, (char *)v22, 0x30u, a8, 0LL, a10, a7);
  }
  else
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)v22, 0x30u, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
    NtfsCleanupAttributeContext(v19, a7);
}
