/*
 * XREFs of NtfsSetupSubrequest @ 0x1C000B020
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0021008 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2 @ 0x1C003D4BC (McTemplateK0ixqzr2.c)
 *     NtfsAdvanceMdl @ 0x1C003D6B8 (NtfsAdvanceMdl.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int16 v4; // bp
  char v5; // r15
  ULONG v7; // r12d
  __int64 v9; // rbx
  __int64 Irp; // rsi
  int v11; // ecx
  __int64 v12; // rbx
  char v13; // dl
  char v14; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  struct _MDL *Mdl; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // ecx
  int v23; // r8d
  void *v24; // rdx
  PVOID VirtualAddress; // [rsp+80h] [rbp+8h]
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v28; // [rsp+A0h] [rbp+28h]
  __int64 v29; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v31; // [rsp+B8h] [rbp+40h]
  __int64 v32; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v26 = va_arg(va1, _QWORD);
  v28 = va_arg(va1, _QWORD);
  v29 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v31 = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  v4 = v31;
  v5 = *(_BYTE *)(a1 + 8) & 1;
  v7 = Length;
  v9 = (unsigned int)v29;
  if ( *(_DWORD *)(a2 + 24) || (**(_DWORD **)(a1 + 168) & 0x4000) == 0 && ((_DWORD)v29 || (v31 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL),
            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL) + 76LL) + 1));
    if ( Irp )
    {
      v16 = *(_QWORD *)(a2 + 8);
      if ( v16 )
        v17 = *(_QWORD *)(v16 + 32) + *(unsigned int *)(v16 + 44);
      else
        v17 = *(_QWORD *)(a2 + 112);
      VirtualAddress = (PVOID)(v9 + v17);
      Mdl = IoAllocateMdl((PVOID)(v9 + v17), v7, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, VirtualAddress, v7);
        --*(_BYTE *)(Irp + 67);
        *(_QWORD *)(Irp + 184) -= 72LL;
        v19 = *(_QWORD *)(Irp + 184);
        *(_BYTE *)v19 = *(_BYTE *)(a1 + 28);
        *(_DWORD *)(v19 + 8) = v7;
        *(_QWORD *)(v19 + 24) = v26;
        v20 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v20 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v20 - 8) = 0LL;
        *(_BYTE *)(v20 - 69) = -32;
        goto LABEL_7;
      }
      IoFreeIrp((PIRP)Irp);
    }
    if ( !v5 )
      return 0LL;
    **(_DWORD **)(a1 + 168) |= 0x4000u;
    if ( (v4 & 0x200) != 0 )
      return 0LL;
  }
  Irp = a2;
  if ( (_DWORD)v9 )
    NtfsAdvanceMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v9);
LABEL_7:
  v11 = *(_DWORD *)(a3 + 184);
  v12 = *(_QWORD *)(Irp + 184);
  if ( v11 >= 0 )
    goto LABEL_8;
  if ( *(_DWORD *)(a3 + 240) != 128 )
    goto LABEL_8;
  v21 = *(_QWORD *)(a3 + 488);
  if ( !v21 || (v32 & 6) != 0 )
    goto LABEL_8;
  if ( (v11 & 0x6000000) != 0
    && ((v11 & 0x2000000) == 0 || *(_QWORD *)(a3 + 592) <= v26)
    && ((v11 & 0x4000000) == 0 || *(_QWORD *)(a3 + 592) > v26) )
  {
    goto LABEL_8;
  }
  if ( !qword_1C00872B0 )
    goto LABEL_8;
  if ( (int)qword_1C00872B0(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 356LL),
              v21,
              Irp) < 0 )
  {
    if ( Irp != a2 )
      IoFreeIrp((PIRP)Irp);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    {
      v24 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_41:
      McTemplateK0ixqzr2(
        v22,
        (_DWORD)v24,
        v23,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 432LL),
        *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL));
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
  {
    v24 = &EFS_OFFLOADING_READ_FILE;
    goto LABEL_41;
  }
LABEL_8:
  v13 = *(_BYTE *)(a1 + 28);
  v14 = v4 | 4;
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) == 0 )
    v14 = v4;
  *(_BYTE *)(v12 - 72) = v13;
  *(_QWORD *)(v12 - 48) = v28;
  *(_BYTE *)(v12 - 70) = v14;
  *(_DWORD *)(v12 - 64) = v7;
  if ( v13 == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v12 - 70) = v14 | 1;
    *(_DWORD *)(v12 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  return Irp;
}
