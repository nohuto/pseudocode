/*
 * XREFs of LfsReadPage @ 0x1C0137FBC
 * Callers:
 *     LfsWrite @ 0x1C00C3C70 (LfsWrite.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 */

void __fastcall LfsReadPage(__int64 a1, LARGE_INTEGER *a2, PMDL *a3, void **a4)
{
  SIZE_T v5; // rdx
  __int64 v9; // r9
  struct _MDL *Mdl; // rax
  NTSTATUS v11; // eax
  char IoStatusBlock; // [rsp+20h] [rbp-78h]
  char v13; // [rsp+28h] [rbp-70h]
  _IO_STATUS_BLOCK v14; // [rsp+50h] [rbp-48h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-38h] BYREF
  char v16; // [rsp+A0h] [rbp+8h] BYREF
  void *Src; // [rsp+B0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp+20h] BYREF

  *a3 = 0LL;
  v5 = *(unsigned int *)(a1 + 40);
  Src = 0LL;
  Bcb = 0LL;
  *a4 = ExAllocatePoolWithTag((POOL_TYPE)528, v5, 0x5373664Cu);
  if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
  {
    LOBYTE(v9) = 1;
    v13 = 1;
    IoStatusBlock = 1;
    v11 = LfsPinOrMapData(a1, a2->QuadPart, *(unsigned int *)(a1 + 40), v9, IoStatusBlock, v13, &v16, &Src, &Bcb, 0LL);
    if ( v11 < 0 )
      ExRaiseStatus(v11);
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
    if ( IoPageRead(*(PFILE_OBJECT *)(a1 + 24), *a3, a2, &Event, &v14) == 259 )
      KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
  }
}
