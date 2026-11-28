/*
 * XREFs of NtfsThrottle @ 0x1C003E38C
 * Callers:
 *     NtfsOnDiskFull @ 0x1C01B250C (NtfsOnDiskFull.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsThrottle(__int64 a1, const STRING *a2)
{
  __int16 v4; // ax
  char v6; // [rsp+20h] [rbp-18h]

  v6 = 0;
  if ( MEMORY[0xFFFFF78000000014] - 36000000000LL <= *(_QWORD *)a1 )
  {
    if ( *(_WORD *)(a1 + 40) >= 0xAu || a2 && RtlEqualString((const STRING *)(a1 + 8), a2, 0) )
      return v6;
    v6 = 1;
    v4 = *(_WORD *)(a1 + 40);
  }
  else
  {
    *(_QWORD *)a1 = MEMORY[0xFFFFF78000000014];
    *(_WORD *)(a1 + 40) = 0;
    v6 = 1;
    v4 = 0;
  }
  *(_WORD *)(a1 + 40) = v4 + 1;
  if ( a2 )
    RtlCopyString((PSTRING)(a1 + 8), a2);
  return v6;
}
