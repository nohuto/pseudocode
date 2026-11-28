/*
 * XREFs of NtfsReadMftExceptionFilter @ 0x1C004C7F0
 * Callers:
 *     NtfsReadMftRecord @ 0x1C00DD200 (NtfsReadMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsReadMftExceptionFilter(__int64 a1, NTSTATUS **a2, __int64 a3, __int64 a4, char a5, char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx

  v10 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v10 != 294
    && (_DWORD)v10
    && (unsigned int)(v10 - 298) > 1
    && (unsigned int)v10 < 0xFFFFFFED
    && (_DWORD)v10 != -1073741608
    && (_DWORD)v10 != -1073741802
    && (unsigned int)(v10 + 2147483643) > 1
    && (_DWORD)v10 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 1509205LL);
  }
  if ( !a5 || !FsRtlIsNtstatusExpected(**a2) || !a6 && !a3 )
    return 0LL;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 16LL << *(_BYTE *)(v11 + 492);
  v13 = *(_QWORD *)(v11 + 56);
  if ( *(_QWORD *)(v13 + 32) < v12 )
    v12 = *(_QWORD *)(v13 + 32);
  if ( a4 >= v12 )
    return 0LL;
  *(_DWORD *)(a1 + 20) = 0;
  return 1LL;
}
