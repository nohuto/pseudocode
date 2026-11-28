/*
 * XREFs of sub_1C000AAF0 @ 0x1C000AAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 */

void __fastcall sub_1C000AAF0(char *Csq, PIRP Irp)
{
  PIO_CSQ_COMPLETE_CANCELED_IRP v2; // rbp
  char *v3; // rdi
  _QWORD *PoolWithTag; // rbx

  v2 = (PIO_CSQ_COMPLETE_CANCELED_IRP)*((_QWORD *)Csq + 14);
  v3 = Csq - 120;
  sub_1C0005790(*((_QWORD *)Csq + 34), 4u, 7u, 0xBu, (__int64)&unk_1C00157C0, *((_QWORD *)Csq + 13), Irp);
  if ( v3[301] )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = Irp;
      *PoolWithTag = v3;
      *((_DWORD *)PoolWithTag + 2) = -1073741536;
      if ( (int)sub_1C000ABD0(v2, &sub_1C000B080, PoolWithTag) >= 0 )
        return;
      ExFreePoolWithTag(PoolWithTag, 0x43627355u);
    }
  }
  *((_DWORD *)Irp + 12) = -1073741536;
  IofCompleteRequest(Irp, 0);
  sub_1C00031C0((__int64)v2, (__int64)Irp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v2 + 200), Irp, 0x20u);
}
