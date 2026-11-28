/*
 * XREFs of FseInitializeSocketOpContext @ 0x1C01B7C80
 * Callers:
 *     FseAllocateSocketOpContext @ 0x1C01B7918 (FseAllocateSocketOpContext.c)
 *     CreateMessageContext @ 0x1C01B8944 (CreateMessageContext.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall FseInitializeSocketOpContext(__int64 a1, void *a2, unsigned int a3, char a4, void *a5)
{
  SIZE_T v6; // r15
  unsigned int v8; // esi
  char v10; // r12
  PIRP Irp; // rax
  PVOID PoolWithTag; // rax
  struct _MDL *Mdl; // rax
  _IRP *v14; // rcx
  struct _MDL *v15; // rcx
  void *v16; // rcx

  v6 = a3;
  v8 = 0;
  v10 = 0;
  memset(a5, 0, 0x50uLL);
  *((_QWORD *)a5 + 4) = a1;
  *((_BYTE *)a5 + 16) = a4;
  if ( !a4 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  Irp = IoAllocateIrp(1, 0);
  *((_QWORD *)a5 + 5) = Irp;
  if ( Irp )
  {
    if ( !(_DWORD)v6 )
      return v8;
    if ( a2 )
    {
      *((_QWORD *)a5 + 6) = a2;
      *((_QWORD *)a5 + 9) = v6;
LABEL_9:
      Mdl = IoAllocateMdl(a2, v6, 0, 0, 0LL);
      *((_QWORD *)a5 + 7) = Mdl;
      if ( Mdl )
      {
        MmBuildMdlForNonPagedPool(Mdl);
        *((_QWORD *)a5 + 8) = v6;
        return v8;
      }
      goto LABEL_11;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x74537346u);
    *((_QWORD *)a5 + 6) = PoolWithTag;
    a2 = PoolWithTag;
    if ( PoolWithTag )
    {
      v10 = 1;
      goto LABEL_9;
    }
  }
LABEL_11:
  v14 = (_IRP *)*((_QWORD *)a5 + 5);
  if ( v14 )
  {
    IoFreeIrp(v14);
    *((_QWORD *)a5 + 5) = 0LL;
  }
  v15 = (struct _MDL *)*((_QWORD *)a5 + 7);
  if ( v15 )
  {
    IoFreeMdl(v15);
    *((_QWORD *)a5 + 7) = 0LL;
  }
  v16 = (void *)*((_QWORD *)a5 + 6);
  v8 = -1073741670;
  if ( v16 )
  {
    if ( v10 )
      ExFreePoolWithTag(v16, 0x74537346u);
    *((_QWORD *)a5 + 6) = 0LL;
  }
  return v8;
}
