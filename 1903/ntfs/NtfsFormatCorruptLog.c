/*
 * XREFs of NtfsFormatCorruptLog @ 0x1C01548F0
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0165E74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0154B10 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0154CE0 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0154D38 (NtfsSetCorruptLogVdl.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // r13d
  __int64 v6; // rsi
  __int128 *v7; // r14
  _DWORD *v8; // rdi
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // ebx
  unsigned int v13; // edi
  __int64 v14; // rax
  __int64 v15; // r12
  int v16; // eax
  __int64 v18; // r8
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-40h] BYREF
  __int128 *v22; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 176);
  else
    v6 = *(_QWORD *)(a2 + 184);
  v7 = (__int128 *)&NtfsVerifyLogInfo;
  if ( !a3 )
    v7 = (__int128 *)&NtfsCorruptLogInfo;
  v24 = 0uLL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v8 = (_DWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7064);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  v10 = *((_DWORD *)v7 + 2);
  v23 = 0LL;
  v22 = v7;
  v12 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v22, 0, v10);
  if ( v12 >= 0 )
  {
    v22 = &v24;
    *(_QWORD *)&v23 = &NtfsCorruptLogFileHeaderTmplCrc32;
    v13 = 0;
    *((_QWORD *)&v23 + 1) = &NtfsCorruptLogFileHeaderTmpl;
    v14 = (unsigned int)(*((_DWORD *)v7 + 2) * (*((_DWORD *)v7 + 3) >> 1));
    v24 = NtfsCorruptLogChecksumHeaderTmpl;
    LODWORD(v24) = a3 != 0 ? 1682466390 : 1682469443;
    v15 = *(_QWORD *)(v6 + 32) - v14;
    while ( 1 )
    {
      while ( v13 < *((_DWORD *)v7 + 3) )
      {
        LOBYTE(v11) = a3;
        v16 = NtfsCorruptLogHeaderOffset(a2, v11, v13);
        v12 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v22, v16, *((_DWORD *)v7 + 2));
        if ( v12 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v12;
          v18 = 4392680LL;
          goto LABEL_18;
        }
        v13 += 2;
      }
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoStatus.Status, 4392701LL);
        return (unsigned int)IoStatus.Status;
      }
      v12 = NtfsSetCorruptLogVdl(a1, v6, v15);
      if ( v12 < 0 )
        break;
      v15 = *(_QWORD *)(v6 + 32);
      ++v5;
      v13 = 1;
      if ( v5 > 2 )
      {
        if ( NtfsStatusDebugFlags && v12 )
        {
          v18 = 4392731LL;
          goto LABEL_18;
        }
        return (unsigned int)v12;
      }
    }
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v12;
    v18 = 4392714LL;
    goto LABEL_18;
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 4392604LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, v18);
  }
  return (unsigned int)v12;
}
