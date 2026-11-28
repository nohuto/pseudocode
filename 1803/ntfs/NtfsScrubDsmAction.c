/*
 * XREFs of NtfsScrubDsmAction @ 0x1C01CE4E0
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C01CDAEC (NtfsScrubDataInternal.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v9; // rdi
  __int64 v10; // r12
  __int128 v11; // xmm0
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  char v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  NTSTATUS v17; // r8d
  unsigned __int16 v18; // dx
  __int64 v19; // rcx
  int v20; // edi
  unsigned int v21; // r8d
  _DWORD *v22; // rdx
  __int64 v23; // r9
  unsigned __int64 *v24; // rcx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int64 v28; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  unsigned int v31; // [rsp+34h] [rbp-54h]
  __int128 v32; // [rsp+40h] [rbp-48h]
  _QWORD *v34; // [rsp+A0h] [rbp+18h]

  v34 = a3;
  v9 = a1;
  v31 = -1073741811;
  v10 = 0LL;
  v11 = *a5;
  v32 = *a5;
  v12 = (_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  *a7 = 0;
  v13 = *((_QWORD *)&v32 + 1);
  while ( 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_40;
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_QWORD *)(a4 + 44) = 0LL;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(_OWORD *)(a4 + 64) = v11;
    v15 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v15 - 72) = 14;
    v16 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v16 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v16 - 8) = a4;
    *(_BYTE *)(v16 - 69) = 0;
    *(_BYTE *)(v16 - 69) = 64;
    *(_BYTE *)(v16 - 69) = -64;
    *(_BYTE *)(v16 - 69) = -32;
    v10 = *(_QWORD *)(a2 + 24);
    v14 = 1;
    *(_QWORD *)(a2 + 24) = a4 + 32;
    *(_DWORD *)(v15 - 64) = 80;
    *(_DWORD *)(v15 - 56) = 48;
    *(_DWORD *)(v15 - 48) = 2987012;
    *(_QWORD *)(v15 - 40) = 0LL;
    v17 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)(v9 + 64) + 216LL), a2, *(_QWORD *)(v9 + 64), a3, 0LL, &a6);
    v31 = v17;
    if ( v17 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(v9 + 12) & 0x100000) == 0 )
      {
        v18 = 43;
        LODWORD(Timeout) = v17;
        v19 = *((_QWORD *)WPP_GLOBAL_Control + 3);
LABEL_9:
        WPP_SF_qD(v19, v18, (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids, v34, Timeout);
        goto LABEL_40;
      }
      goto LABEL_40;
    }
    v20 = a6;
    if ( (_DWORD)a6 == 259 )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      v20 = *(_DWORD *)(a2 + 48);
      LODWORD(a6) = v20;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    v31 = v20;
    if ( v20 < 0 )
      break;
    v21 = -1;
    if ( *(_QWORD *)(a2 + 56) <= 0xFFFFFFFFuLL )
      v21 = *(_QWORD *)(a2 + 56);
    if ( v21 < 0x24
      || (v22 = *(_DWORD **)(a2 + 24), *v22 != 36)
      || v22[1] != -2147483641
      || (v23 = (unsigned int)v22[7], (int)v23 + v22[8] > v21) )
    {
      v31 = -1073740759;
      goto LABEL_40;
    }
    v24 = (unsigned __int64 *)((char *)v22 + v23);
    v25 = v22[3];
    if ( v25 < 0 )
      *(_DWORD *)(a4 + 112) = v25;
    *(_QWORD *)(a4 + 120) += v24[1];
    *(_QWORD *)(a4 + 128) += v24[2];
    if ( (v22[2] & 0x20000000) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 152);
      v27 = 2LL * *(unsigned __int16 *)(v26 + 4);
      if ( v22[8] >= 0x28u )
      {
        *(_QWORD *)(v26 + 16LL * *(unsigned __int16 *)(v26 + 4) + 8) = v24[3];
        *(_QWORD *)(v26 + 8 * v27 + 16) = v24[4];
        ++*(_WORD *)(v26 + 4);
        ++*a7;
      }
    }
    v28 = *v24;
    if ( !*v24 )
    {
      *v12 = *((_QWORD *)a5 + 1);
      goto LABEL_40;
    }
    if ( v28 > v13 )
    {
      *v24 = v13;
      v28 = v13;
    }
    *v12 += v28;
    v13 -= *v24;
    *((_QWORD *)&v32 + 1) = v13;
    *(_QWORD *)&v32 = *v24 + v32;
    if ( (int)v22[3] < 0 || v24[2] || *(_WORD *)(*(_QWORD *)(a4 + 152) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 152) + 6LL) )
    {
      v13 = 0LL;
      *((_QWORD *)&v32 + 1) = 0LL;
    }
    *(_QWORD *)(a2 + 24) = v10;
    v11 = v32;
    v9 = a1;
    a3 = v34;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v18 = 44;
    LODWORD(Timeout) = v20;
    v19 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    goto LABEL_9;
  }
LABEL_40:
  if ( v14 )
    *(_QWORD *)(a2 + 24) = v10;
  if ( NtfsStatusDebugFlags && v31 )
    NtfsStatusTraceAndDebugInternal(0LL, v31, 1223804LL);
  return v31;
}
