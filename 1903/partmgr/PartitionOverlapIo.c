/*
 * XREFs of PartitionOverlapIo @ 0x1C000DBD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 */

__int64 __fastcall PartitionOverlapIo(int a1, __int64 a2, ULONG a3, __int64 a4, _QWORD *a5)
{
  PIRP Irp; // rdi
  unsigned int v7; // ebx
  __int64 v10; // rsi
  __int64 v11; // r14
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  void *v15; // rbx
  struct _MDL *Mdl; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rdi
  __int64 v21; // rsi
  _QWORD *v22; // rax
  struct _MDL *v23; // rcx
  _QWORD v25[2]; // [rsp+30h] [rbp-48h] BYREF

  Irp = 0LL;
  v7 = 0;
  v25[0] = 0LL;
  v25[1] = 0LL;
  v10 = a5[1];
  v11 = *(_QWORD *)(v10 + 184);
  v12 = a1 - 1;
  if ( !v12 )
  {
LABEL_17:
    v7 = -1073741811;
LABEL_18:
    if ( Irp )
    {
      v23 = (struct _MDL *)*((_QWORD *)Irp + 1);
      if ( v23 )
        IoFreeMdl(v23);
      IoFreeIrp(Irp);
    }
    return v7;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
        return (unsigned int)-1073741811;
      return v7;
    }
    goto LABEL_17;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*a5 + 8LL) + 76LL) + 1, 0);
  if ( !Irp )
    return (unsigned int)-1073741670;
  v15 = (void *)(a4
               + *(_QWORD *)(*(_QWORD *)(v10 + 8) + 32LL)
               + *(unsigned int *)(*(_QWORD *)(v10 + 8) + 44LL)
               - *(_QWORD *)(v11 + 24));
  Mdl = IoAllocateMdl(v15, a3, 0, 0, Irp);
  *((_QWORD *)Irp + 1) = Mdl;
  if ( !Mdl )
  {
    v7 = -1073741670;
    goto LABEL_18;
  }
  IoBuildPartialMdl(*(PMDL *)(v10 + 8), Mdl, v15, a3);
  *((_DWORD *)Irp + 4) |= *(_DWORD *)(v10 + 16) & 2;
  *((_QWORD *)Irp + 19) = *(_QWORD *)(v10 + 152);
  v17 = *(_QWORD *)(v10 + 192);
  *((_QWORD *)Irp + 23) -= 72LL;
  --*((_BYTE *)Irp + 67);
  v18 = *((_QWORD *)Irp + 23);
  *((_QWORD *)Irp + 24) = v17;
  *(_OWORD *)(v18 - 72) = *(_OWORD *)v11;
  *(_OWORD *)(v18 - 56) = *(_OWORD *)(v11 + 16);
  *(_OWORD *)(v18 - 40) = *(_OWORD *)(v11 + 32);
  *(_QWORD *)(v18 - 24) = *(_QWORD *)(v11 + 48);
  *(_BYTE *)(v18 - 69) = 0;
  *(_DWORD *)(v18 - 64) = a3;
  *(_QWORD *)(v18 - 48) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
  if ( (unsigned __int8)IoIsActivityTracingEnabled() && (int)IoGetActivityIdIrp(v10, v25) >= 0 )
    IoSetActivityIdIrp(Irp, v25);
  v7 = IoPropagateIrpExtensionEx(v10, Irp, a4 - *(_QWORD *)(v18 - 48), 0xFFFFFFFFLL);
  if ( (v7 & 0x80000000) != 0 )
    goto LABEL_18;
  v19 = *((_QWORD *)Irp + 23);
  v20 = (_QWORD *)((char *)Irp + 168);
  *(_QWORD *)(v19 - 8) = v10;
  v21 = v10 + 168;
  *(_QWORD *)(v19 - 16) = PartitionChildIoCompletion;
  *(_BYTE *)(v19 - 69) = -32;
  v22 = *(_QWORD **)(v21 + 8);
  if ( *v22 != v21 )
    __fastfail(3u);
  *v20 = v21;
  v20[1] = v22;
  *v22 = v20;
  *(_QWORD *)(v21 + 8) = v20;
  return v7;
}
