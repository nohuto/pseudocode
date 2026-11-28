/*
 * XREFs of NtfsReadMftExceptionFilter @ 0x1C0049D38
 * Callers:
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsReadMftExceptionFilter(__int64 a1, NTSTATUS **a2, __int64 a3, __int64 a4, char a5, char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // rax
  __int64 v14; // rdx

  v10 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v10 )
    NtfsStatusTraceAndDebugInternal(0LL, v10, 1509265LL);
  if ( !a5 || !FsRtlIsNtstatusExpected(**a2) || !a6 && !a3 )
    return 0LL;
  v11 = *(_QWORD *)(a1 + 64);
  v12 = *(_BYTE *)(v11 + 484);
  v13 = *(_QWORD *)(v11 + 56);
  v14 = 16LL << v12;
  if ( *(_QWORD *)(v13 + 32) < 16LL << v12 )
    v14 = *(_QWORD *)(v13 + 32);
  if ( a4 >= v14 )
    return 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  return 1LL;
}
