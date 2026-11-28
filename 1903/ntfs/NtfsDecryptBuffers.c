/*
 * XREFs of NtfsDecryptBuffers @ 0x1C004425C
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0003650 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C00242A0 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     McTemplateK0ixqzr2 @ 0x1C0043024 (McTemplateK0ixqzr2.c)
 *     NtfsReservedMapBuffer @ 0x1C0045DB8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045E44 (NtfsReservedUnmapBuffer.c)
 */

ULONG __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v8; // r15
  signed __int64 v9; // rdx
  unsigned int v10; // r9d
  char v11; // r12
  __int64 v12; // rcx
  PVOID v13; // r13
  unsigned int v14; // esi
  unsigned int v15; // ebx
  int v16; // edx
  __int64 v17; // r11
  unsigned int v18; // r15d
  _DWORD *v19; // r8
  signed __int64 v20; // rax
  __int64 v21; // r8
  int v22; // ecx
  ULONG result; // eax
  __int64 v24; // r8
  __int64 v25; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-B8h]
  __int64 v27; // [rsp+68h] [rbp-B0h]
  __int64 v28; // [rsp+70h] [rbp-A8h]
  __int64 v29; // [rsp+78h] [rbp-A0h]
  _QWORD *v30; // [rsp+80h] [rbp-98h]
  _QWORD v31[8]; // [rsp+90h] [rbp-88h] BYREF

  v28 = a4;
  v27 = a2;
  v8 = *(_QWORD *)(a3 + 176);
  v26 = v8;
  v29 = v8;
  memset(v31, 0, sizeof(v31));
  v30 = v31;
  v10 = 0;
  v11 = 0;
  LODWORD(v31[1]) = 64;
  v31[4] = 0LL;
  v31[5] = 0x2000LL;
  v12 = a6;
  v13 = *(PVOID *)(a6 + 32);
  if ( !v13 )
  {
    v13 = NtfsMapUserBufferNoRaise(a2, 16);
    v12 = a6;
    v10 = 0;
  }
  v14 = 0;
LABEL_4:
  if ( v14 < a5 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(v12 + 80) + 16LL * v14 + 4);
    while ( 1 )
    {
      if ( !v15 )
      {
        ++v14;
        goto LABEL_4;
      }
      if ( v13 )
      {
        v19 = *(_DWORD **)(v12 + 80);
        v17 = (__int64)v13 + (unsigned int)v19[4 * v14];
        v18 = v15;
      }
      else
      {
        v16 = v15;
        if ( v15 > 0x1000 )
          v16 = 4096;
        v17 = NtfsReservedMapBuffer(
                v8 + 5360,
                *(_QWORD *)(v27 + 8),
                v31,
                *(_DWORD *)(*(_QWORD *)(v12 + 80) + 16LL * v14)
              + *(_DWORD *)(*(_QWORD *)(v12 + 80) + 16LL * v14 + 4)
              - v15,
                v16);
        v11 = 1;
        v18 = v15;
        if ( v15 > 0x1000 )
          v18 = 4096;
        v19 = *(_DWORD **)(a6 + 80);
        v10 = 0;
      }
      v9 = (unsigned int)v19[4 * v14 + 1] + (unsigned __int64)(unsigned int)(v19[4 * v14] - *v19) - v15;
      v20 = v9 + v28;
      v25 = v9 + v28;
      v21 = v18;
      v22 = *(_DWORD *)(a3 + 184);
      if ( (v22 & 0x2000000) != 0 )
      {
        v9 = *(_QWORD *)(a3 + 592);
        if ( v20 >= v9 )
          goto LABEL_16;
        if ( v20 + v18 > v9 )
          v21 = (unsigned int)(v9 - v20);
      }
      else if ( (v22 & 0x4000000) != 0 )
      {
        v9 = *(_QWORD *)(a3 + 592);
        if ( v20 + v18 <= v9 )
        {
LABEL_16:
          v10 = 0;
          goto LABEL_26;
        }
        if ( v20 < v9 )
        {
          v10 = v9 - v20;
          v25 = *(_QWORD *)(a3 + 592);
          v21 = v18 + (_DWORD)v20 - (_DWORD)v9;
        }
      }
      if ( (_DWORD)v21 )
        ((void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C008F2D0)(
          v17 + v10,
          &v25,
          v21,
          *(_QWORD *)(a3 + 488));
      v10 = 0;
LABEL_26:
      if ( v11 )
      {
        NtfsReservedUnmapBuffer(v26 + 5360, v31);
        v10 = 0;
        v11 = 0;
      }
      v15 -= v18;
      v8 = v26;
      v12 = a6;
    }
  }
  LOBYTE(v9) = 1;
  result = KeFlushIoBuffers(*(_QWORD *)(v27 + 8), v9, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    return McTemplateK0ixqzr2(
             *(struct _MCGEN_TRACE_CONTEXT **)(*(_QWORD *)(a3 + 168) + 8LL),
             &EFS_LEGACY_READ_FILE,
             v24,
             *(_QWORD *)(v8 + 440),
             *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL));
  return result;
}
