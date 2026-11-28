/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x1C00473EC
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, NTSTATUS **a2, unsigned __int64 a3, __int64 a4, _BYTE *a5)
{
  unsigned int v6; // ebx
  __int64 v9; // rdx
  NTSTATUS *v10; // rax
  unsigned __int64 v11; // rcx

  v6 = 0;
  v9 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 1196995LL);
  v10 = *a2;
  if ( **a2 != -1073741819 || *((_QWORD *)v10 + 4) || (v11 = *((_QWORD *)v10 + 5), v11 < a3) || v11 >= a3 + a4 )
  {
    *a5 = 0;
    LOBYTE(v6) = FsRtlIsNtstatusExpected(**a2) != 0;
  }
  else
  {
    v6 = 1;
    *a5 = 1;
  }
  return v6;
}
