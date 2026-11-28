/*
 * XREFs of NtfsNonCachedUsaWrite @ 0x1C001CE64
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0003A10 (NtfsMapUserBufferNoRaise.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 */

__int64 NtfsNonCachedUsaWrite(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v5; // rdi
  __int64 v6; // r13
  int v7; // r12d
  char v8; // r15
  __int64 result; // rax
  LARGE_INTEGER *v10; // rax
  LARGE_INTEGER v11; // rdx
  LARGE_INTEGER v12; // rax
  __int64 v13; // rsi
  PVOID v14; // r9
  __int64 v15; // r8
  LONGLONG v16; // r12
  LONGLONG v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  ULONG v27; // edx
  __int64 v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // esi
  unsigned int v33; // eax
  __int64 v34; // r8
  char v35[8]; // [rsp+20h] [rbp-98h]
  unsigned int v36; // [rsp+20h] [rbp-98h]
  int v37; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v38; // [rsp+44h] [rbp-74h]
  unsigned int v39; // [rsp+48h] [rbp-70h]
  __int16 v40; // [rsp+4Ch] [rbp-6Ch]
  PVOID v41; // [rsp+50h] [rbp-68h]
  LONGLONG v42; // [rsp+58h] [rbp-60h]
  LONGLONG v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp+20h] BYREF
  va_list FileOffseta; // [rsp+D8h] [rbp+20h]
  __int64 v50; // [rsp+E0h] [rbp+28h]
  va_list va1; // [rsp+E8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(FileOffseta, a3);
  FileOffset.QuadPart = va_arg(va1, _QWORD);
  v50 = va_arg(va1, _QWORD);
  v5 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v44 = v5;
  v6 = (unsigned int)v50;
  v38 = v50;
  v7 = 0;
  v8 = 0;
  if ( a1 == *(_QWORD *)(a1 + 104)
    && (result = (__int64)IoGetTopLevelIrp(), *(_QWORD *)(result + 24) == 2LL)
    && a3 == *(_QWORD *)(v5 + 48)
    && (*(_DWORD *)(a3 + 496) & 0x10000) != 0 )
  {
    *(_DWORD *)(a2 + 48) = -1073741202;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  else
  {
    v10 = *(LARGE_INTEGER **)(v5 + 56);
    if ( v10 && a3 == *(_QWORD *)(v5 + 48) )
    {
      v11.QuadPart = 16LL << *(_BYTE *)(v5 + 484);
      v12 = v10[4];
      if ( v12.QuadPart < v11.QuadPart )
        v11 = v12;
      if ( FileOffset.QuadPart < v11.QuadPart && *(_BYTE *)(v5 + 762) && (*(_DWORD *)(v5 + 24) & 0x400000) == 0 )
      {
        v14 = NtfsMapUserBufferNoRaise(a2, 32);
        v41 = v14;
        if ( v14 )
        {
          v15 = -*(_DWORD *)(v5 + 352);
          v16 = v15 & (FileOffset.QuadPart + *(_DWORD *)(v5 + 352) - 1);
          v42 = v16;
          v17 = v15 & (FileOffset.QuadPart + v6);
          v43 = v17;
          while ( v16 < v17 )
          {
            v40 = 0;
            v39 = v16 >> *(_BYTE *)(v5 + 484);
            v37 = 0;
            if ( v39 < 4 )
            {
              if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v37) )
              {
                v7 = -1073741566;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 2495575LL);
                v8 = 0;
                goto LABEL_10;
              }
              v14 = v41;
            }
            v16 += *(unsigned int *)(v5 + 352);
            v42 = v16;
            v17 = v43;
          }
          v18 = 16LL << *(_BYTE *)(v5 + 484);
          v19 = *(_QWORD *)(v5 + 56);
          v20 = *(_QWORD *)(v19 + 32);
          LODWORD(v21) = v18;
          if ( v20 < v18 )
            v21 = *(_QWORD *)(v19 + 32);
          if ( (unsigned int)v6 < (int)v21 - FileOffset.LowPart )
          {
            v22 = v6;
          }
          else
          {
            if ( v20 < v18 )
              v18 = *(_QWORD *)(v19 + 32);
            v22 = v18 - FileOffset.LowPart;
          }
          *(_QWORD *)v35 = v14;
          LOBYTE(v14) = 1;
          CcCopyWriteEx(
            *(_QWORD *)(v19 + 264),
            (LARGE_INTEGER *)FileOffseta,
            v22,
            v14,
            *(_QWORD *)v35,
            *(_QWORD *)(a2 + 152));
          v23 = 16LL << *(_BYTE *)(v5 + 484);
          v24 = *(_QWORD *)(v5 + 56);
          v25 = *(_QWORD *)(v24 + 32);
          LODWORD(v26) = v23;
          if ( v25 < v23 )
            v26 = *(_QWORD *)(v24 + 32);
          if ( (unsigned int)v6 < (int)v26 - FileOffset.LowPart )
          {
            v27 = v6;
          }
          else
          {
            if ( v25 < v23 )
              v23 = *(_QWORD *)(v24 + 32);
            v27 = v23 - FileOffset.LowPart;
          }
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v24 + 272) + 16LL),
            (PLARGE_INTEGER)FileOffseta,
            v27,
            &IoStatus);
          if ( IoStatus.Status < 0 )
            v8 = 1;
          v7 = 0;
        }
        else
        {
          v8 = 1;
        }
      }
    }
LABEL_10:
    if ( !v8 || v7 )
    {
      v13 = a1;
    }
    else
    {
      v28 = 16LL << *(_BYTE *)(v5 + 484);
      v29 = *(_QWORD *)(v5 + 56);
      v30 = *(_QWORD *)(v29 + 32);
      LODWORD(v31) = v28;
      if ( v30 < v28 )
        v31 = *(_QWORD *)(v29 + 32);
      if ( (unsigned int)v6 >= (int)v31 - FileOffset.LowPart )
      {
        if ( v30 < v28 )
          v28 = *(_QWORD *)(v29 + 32);
        v32 = v28 - FileOffset.LowPart;
      }
      else
      {
        v32 = v6;
      }
      v36 = -*(_DWORD *)(v5 + 356) & (*(_DWORD *)(v5 + 356) + v32 - 1);
      v13 = a1;
      v33 = NtfsNonCachedIo(a1, a2, v29, FileOffset.QuadPart, v36, 0);
      LOBYTE(v34) = 1;
      NtfsCleanupTransaction(a1, v33, v34);
    }
    result = NtfsNonCachedIo(v13, a2, a3, FileOffset.QuadPart, v38, 0);
    if ( !(_DWORD)result )
    {
      result = (unsigned int)v6;
      *(_QWORD *)(a2 + 56) = (unsigned int)v6;
    }
  }
  return result;
}
