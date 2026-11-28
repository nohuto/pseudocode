/*
 * XREFs of ?Write@PM_DISK@@UEAAJ_KKPEAE@Z @ 0x1C001F510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PM_DISK::Write(PDEVICE_OBJECT *this, LARGE_INTEGER a2, ULONG a3, unsigned __int8 *a4)
{
  PIRP v5; // rax
  PMDL *v6; // rbx
  unsigned int v7; // edi
  LARGE_INTEGER v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v5 = IoBuildAsynchronousFsdRequest(4u, this[45], a4, a3, &v9, 0LL);
  v6 = (PMDL *)v5;
  if ( v5 )
  {
    *(_BYTE *)(*((_QWORD *)v5 + 23) - 70LL) |= 0x12u;
    v7 = IoSynchronousCallDriver(this[45], v5);
    MmUnlockPages(v6[1]);
    IoFreeMdl(v6[1]);
    IoFreeIrp((PIRP)v6);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
