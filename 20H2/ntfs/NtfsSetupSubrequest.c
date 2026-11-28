/*
 * XREFs of NtfsSetupSubrequest @ 0x1C00142D0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C00125E0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002388C (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C00286B0 (NtfsFixDataError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C0045270 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsAdvanceMdl @ 0x1C0045458 (NtfsAdvanceMdl.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rdx
  char v5; // r15
  __int16 v6; // r14
  ULONG v8; // r12d
  __int64 v10; // rbx
  __int64 Irp; // rsi
  __int64 v12; // r15
  int v13; // ecx
  __int64 v14; // rbx
  char v15; // dl
  char v16; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  struct _MDL *Mdl; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // ecx
  int v25; // r8d
  void *v26; // rdx
  __int64 v27; // [rsp+80h] [rbp+8h]
  PVOID VirtualAddress; // [rsp+88h] [rbp+10h]
  __int64 v29; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v31; // [rsp+A0h] [rbp+28h]
  __int64 v32; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v34; // [rsp+B8h] [rbp+40h]
  __int64 v35; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v29 = va_arg(va1, _QWORD);
  v31 = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v34 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_BYTE *)(a1 + 12) & 1;
  v6 = v34;
  v8 = Length;
  v10 = (unsigned int)v32;
  v27 = v4;
  if ( *(_DWORD *)(a2 + 24) || (**(_DWORD **)(a1 + 200) & 0x4000) == 0 && ((_DWORD)v32 || (v34 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            *(_QWORD *)(v4 + 40),
            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL) + 76LL) + 1));
    if ( Irp )
    {
      v18 = *(_QWORD *)(a2 + 8);
      if ( v18 )
        v19 = *(_QWORD *)(v18 + 32) + *(unsigned int *)(v18 + 44);
      else
        v19 = *(_QWORD *)(a2 + 112);
      VirtualAddress = (PVOID)(v10 + v19);
      Mdl = IoAllocateMdl((PVOID)(v10 + v19), v8, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, VirtualAddress, v8);
        --*(_BYTE *)(Irp + 67);
        *(_QWORD *)(Irp + 184) -= 72LL;
        v21 = *(_QWORD *)(Irp + 184);
        v12 = v27;
        *(_BYTE *)v21 = *(_BYTE *)(a1 + 28);
        *(_DWORD *)(v21 + 8) = v8;
        *(_QWORD *)(v21 + 24) = v29;
        *(_DWORD *)(v21 + 20) = *(_DWORD *)(v27 + 20);
        v22 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v22 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v22 - 8) = 0LL;
        *(_BYTE *)(v22 - 69) = -32;
        goto LABEL_8;
      }
      IoFreeIrp((PIRP)Irp);
    }
    if ( !v5 )
      return 0LL;
    **(_DWORD **)(a1 + 200) |= 0x4000u;
    if ( (v6 & 0x200) != 0 )
      return 0LL;
  }
  Irp = a2;
  if ( (_DWORD)v10 )
    NtfsAdvanceMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v10);
  v12 = v27;
LABEL_8:
  v13 = *(_DWORD *)(a3 + 184);
  v14 = *(_QWORD *)(Irp + 184);
  if ( v13 >= 0 )
    goto LABEL_9;
  if ( *(_DWORD *)(a3 + 240) != 128 )
    goto LABEL_9;
  v23 = *(_QWORD *)(a3 + 488);
  if ( !v23 || (v35 & 6) != 0 )
    goto LABEL_9;
  if ( (v13 & 0x6000000) != 0
    && ((v13 & 0x2000000) == 0 || *(_QWORD *)(a3 + 600) <= v29)
    && ((v13 & 0x4000000) == 0 || *(_QWORD *)(a3 + 600) > v29) )
  {
    goto LABEL_9;
  }
  if ( !qword_1C00963F0 )
    goto LABEL_9;
  if ( (int)qword_1C00963F0(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 364LL),
              v23,
              Irp) < 0 )
  {
    if ( Irp != a2 )
      IoFreeIrp((PIRP)Irp);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
    {
      v26 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_42:
      McTemplateK0ixqzr2_EtwWriteTransfer(
        v24,
        (_DWORD)v26,
        v25,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 440LL),
        *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL));
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
  {
    v26 = &EFS_OFFLOADING_READ_FILE;
    goto LABEL_42;
  }
LABEL_9:
  v15 = *(_BYTE *)(a1 + 28);
  v16 = v6 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) == 0 )
    v16 = v6;
  *(_BYTE *)(v14 - 72) = v15;
  *(_QWORD *)(v14 - 48) = v31;
  *(_BYTE *)(v14 - 70) = v16;
  *(_DWORD *)(v14 - 64) = v8;
  *(_DWORD *)(v14 - 52) = *(_DWORD *)(v12 + 20);
  if ( v15 == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v14 - 70) = v16 | 1;
    *(_DWORD *)(v14 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  return Irp;
}
