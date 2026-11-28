/*
 * XREFs of NtfsFlushBootCritical @ 0x1C0104DFC
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFlushFcbFileRecords @ 0x1C010500C (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsFlushBootCritical(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // rdi
  NTSTATUS Status; // ebx
  char v7; // si
  __int64 *v8; // r12
  __int64 v9; // rdx
  _QWORD *v10; // rax
  char v12; // [rsp+20h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h]
  __int64 v15; // [rsp+80h] [rbp+18h]

  v15 = a3;
  v14 = a2;
  v3 = a3;
  v4 = a2;
  Status = 0;
  IoStatus = 0LL;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v7 = 1;
  v12 = 1;
  do
  {
    if ( ((*(_DWORD *)(v4 + 240) - 144) & 0xFFFFFFEF) == 0 )
    {
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoStatus.Status, 1114589LL);
          Status = IoStatus.Status;
        }
        v3 = v15;
        v4 = v14;
        v7 = v12;
      }
    }
    if ( Status < 0 )
      break;
    v8 = (__int64 *)(v4 + 168);
    Status = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(v4 + 168), 0LL);
    if ( Status < 0 )
      break;
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx(a1, v3, 0);
      NtfsReleaseFcbEx(a1, *v8, 0);
      v4 = v3;
      v14 = v3;
    }
    else
    {
      v9 = *v8;
      v10 = (_QWORD *)(*v8 + 48);
      if ( (_QWORD *)*v10 == v10 )
      {
        NtfsReleaseFcbEx(a1, v9, 0);
        v7 = 0;
        v12 = 0;
        v4 = 0LL;
        v14 = 0LL;
        continue;
      }
      v4 = *(_QWORD *)(*v10 - 32LL);
      if ( v4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v4, 0);
        v9 = *v8;
      }
      else
      {
        v7 = 0;
        v12 = 0;
      }
      NtfsReleaseFcbEx(a1, v9, 0);
      v14 = v4;
    }
    v3 = 0LL;
    v15 = 0LL;
  }
  while ( v4 );
  if ( v7 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 168), 0);
  return (unsigned int)Status;
}
