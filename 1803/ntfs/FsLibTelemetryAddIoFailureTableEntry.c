/*
 * XREFs of FsLibTelemetryAddIoFailureTableEntry @ 0x1C022CFAC
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011D880 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01B70E0 (NtfsWriteBadClusterHotFixEvent.c)
 * Callees:
 *     FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C0058104 (FsLibTelemetryIoFailureIncrementGlobalCounters.c)
 */

__int64 __fastcall FsLibTelemetryAddIoFailureTableEntry(
        __int64 a1,
        int a2,
        __int64 *a3,
        int a4,
        PCANSI_STRING SourceString,
        PCUNICODE_STRING StringIn)
{
  __int64 v10; // rdx
  unsigned int v11; // esi
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // ebp
  __int64 v21; // rax

  if ( a1 && *(_QWORD *)a1 && a3 && SourceString && StringIn )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
    v10 = *(unsigned int *)(a1 + 40);
    v11 = -1;
    v12 = 0;
    if ( (_DWORD)v10 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)a1 + 88LL * v12;
        if ( v13 != -8 && *a3 < *(_QWORD *)(v13 + 8) + *(_QWORD *)(v13 + 16) && *(_QWORD *)(v13 + 8) < *a3 + a3[1] )
          break;
        if ( ++v12 >= (unsigned int)v10 )
          goto LABEL_11;
      }
      v15 = *(_QWORD *)(v13 + 8);
      v16 = *(_QWORD *)(v13 + 16);
      v17 = v15;
      *(_DWORD *)v13 = 1;
      if ( v15 >= *a3 )
        v17 = *a3;
      v18 = a3[1] + *a3;
      v19 = v15 + v16;
      *(_QWORD *)(v13 + 8) = v17;
      if ( v19 - 1 <= v18 - 1 )
        v19 = v18;
      *(_QWORD *)(v13 + 16) = v19 - v17;
    }
    else
    {
LABEL_11:
      if ( (unsigned int)v10 >= 0x40 )
      {
        if ( (_DWORD)v10 != 64 )
        {
LABEL_40:
          FsLibTelemetryIoFailureIncrementGlobalCounters((volatile signed __int32 *)a1, a2);
LABEL_41:
          ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
          return v11;
        }
        v20 = 0;
        while ( 1 )
        {
          v13 = *(_QWORD *)a1 + 88LL * v20;
          if ( *(_DWORD *)v13 == 2 )
            break;
          if ( ++v20 >= 0x40 )
            goto LABEL_40;
        }
        *(_DWORD *)(v13 + 4) = a4;
        *(_DWORD *)v13 = 1;
        *(_QWORD *)(v13 + 8) = *a3;
        v21 = a3[1];
        *(_QWORD *)(v13 + 64) = 0LL;
        *(_QWORD *)(v13 + 56) = 0LL;
        *(_QWORD *)(v13 + 80) = 0LL;
        *(_QWORD *)(v13 + 72) = 0LL;
        *(_QWORD *)(v13 + 16) = v21;
        RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 40));
        if ( SourceString->Length && RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v13 + 40), SourceString, 1u) < 0 )
          goto LABEL_41;
        RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 24));
        if ( StringIn->Length )
        {
          if ( RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v13 + 24)) < 0 )
            goto LABEL_41;
        }
        v11 = v20;
      }
      else
      {
        v13 = *(_QWORD *)a1 + 88 * v10;
        *(_DWORD *)v13 = 1;
        *(_DWORD *)(v13 + 4) = a4;
        *(_QWORD *)(v13 + 8) = *a3;
        v14 = a3[1];
        *(_QWORD *)(v13 + 64) = 0LL;
        *(_QWORD *)(v13 + 56) = 0LL;
        *(_QWORD *)(v13 + 80) = 0LL;
        *(_QWORD *)(v13 + 72) = 0LL;
        *(_QWORD *)(v13 + 16) = v14;
        if ( SourceString->Length && RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v13 + 40), SourceString, 1u) < 0
          || StringIn->Length && RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v13 + 24)) < 0 )
        {
          goto LABEL_41;
        }
        v11 = *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 40) = v11 + 1;
      }
    }
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          ++*(_DWORD *)(v13 + 60);
          ++*(_DWORD *)(v13 + 76);
          break;
        case 2:
          ++*(_DWORD *)(v13 + 64);
          ++*(_DWORD *)(v13 + 80);
          break;
        case 3:
          ++*(_DWORD *)(v13 + 68);
          ++*(_DWORD *)(v13 + 84);
          break;
      }
    }
    else
    {
      ++*(_DWORD *)(v13 + 56);
      ++*(_DWORD *)(v13 + 72);
    }
    goto LABEL_40;
  }
  return 0xFFFFFFFFLL;
}
