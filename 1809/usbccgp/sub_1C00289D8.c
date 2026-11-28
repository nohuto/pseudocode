/*
 * XREFs of sub_1C00289D8 @ 0x1C00289D8
 * Callers:
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 *     sub_1C0028940 @ 0x1C0028940 (sub_1C0028940.c)
 * Callees:
 *     sub_1C0007D30 @ 0x1C0007D30 (sub_1C0007D30.c)
 */

void __fastcall sub_1C00289D8(__int64 a1)
{
  _QWORD *v1; // rbx
  struct _IO_WORKITEM *v3; // rcx
  _IRP *v4; // rcx
  struct _IO_WORKITEM *v5; // rcx
  _IRP *v6; // rcx
  void *v7; // rdx

  v1 = *(_QWORD **)(a1 + 384);
  if ( v1 )
  {
    v3 = (struct _IO_WORKITEM *)v1[1];
    if ( v3 )
    {
      IoFreeWorkItem(v3);
      v1[1] = 0LL;
    }
    v4 = (_IRP *)v1[5];
    if ( v4 )
    {
      IoFreeIrp(v4);
      v1[5] = 0LL;
    }
    v5 = (struct _IO_WORKITEM *)v1[10];
    if ( v5 )
    {
      IoFreeWorkItem(v5);
      v1[10] = 0LL;
    }
    v6 = (_IRP *)v1[9];
    if ( v6 )
    {
      IoFreeIrp(v6);
      v1[9] = 0LL;
    }
    v7 = (void *)v1[8];
    if ( v7 )
    {
      sub_1C0007D30(*(PVOID *)(*(_QWORD *)(a1 + 232) + 1344LL), v7);
      v1[8] = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 384), 0x43627355u);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
}
