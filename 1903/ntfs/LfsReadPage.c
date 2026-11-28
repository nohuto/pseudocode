/*
 * XREFs of LfsReadPage @ 0x1C0156DDC
 * Callers:
 *     LfsWrite @ 0x1C00EB3A0 (LfsWrite.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     LfsPinOrMapData @ 0x1C0123C44 (LfsPinOrMapData.c)
 */

void __fastcall LfsReadPage(__int64 a1, LARGE_INTEGER *a2, PMDL *a3, void **a4)
{
  SIZE_T v6; // rdx
  struct _MDL *Mdl; // rax
  NTSTATUS v10; // eax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-60h]
  _IO_STATUS_BLOCK v12; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  char v14; // [rsp+B0h] [rbp+30h] BYREF
  void *Src; // [rsp+C0h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = *(unsigned int *)(a1 + 40);
  Src = 0LL;
  Bcb = 0LL;
  v12.Pointer = 0LL;
  v12.Information = 0LL;
  memset(&Event, 0, sizeof(Event));
  *a4 = ExAllocatePoolWithTag((POOL_TYPE)528, v6, 0x5373664Cu);
  if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
  {
    LOBYTE(IoStatusBlock) = 1;
    v10 = LfsPinOrMapData(a1, *a2, *(_DWORD *)(a1 + 40), 1, (__int64)IoStatusBlock, 1, &v14, &Src, &Bcb, 0LL);
    if ( v10 < 0 )
      ExRaiseStatus(v10);
    memmove(*a4, Src, *(unsigned int *)(a1 + 40));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Mdl = IoAllocateMdl(*a4, *(_DWORD *)(a1 + 40), 0, 0, 0LL);
    *a3 = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(Mdl);
    if ( IoPageRead(*(PFILE_OBJECT *)(a1 + 24), *a3, a2, &Event, &v12) == 259 )
      KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
  }
}
