/*
 * XREFs of ?PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C001CD0C
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FD0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmPowerChanged(struct _DEVICE_EXTENSION *a1, struct _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *Flink; // rbx
  _IRP *v5; // rcx
  __int64 v6; // rax
  _IRP *v7; // rdx
  _DEVICE_OBJECT *Blink; // rcx
  __int64 v9; // rax
  _LIST_ENTRY *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 i; // [rsp+30h] [rbp-18h]

  Flink = a2->Flink;
  v10 = 0LL;
  v11 = 0LL;
  for ( i = 0LL; Flink != a2; Flink = Flink->Flink )
  {
    if ( Flink[-1].Blink )
    {
      v5 = (_IRP *)*((_QWORD *)a1 + 105);
      v10 = Flink[-7].Flink;
      v11 = *((_QWORD *)a1 + 3);
      LODWORD(i) = *((_DWORD *)a1 + 148);
      IoReuseIrp(v5, -1073741637);
      v6 = *((_QWORD *)a1 + 105);
      --*(_BYTE *)(v6 + 67);
      *(_QWORD *)(v6 + 184) -= 72LL;
      v7 = (_IRP *)*((_QWORD *)a1 + 105);
      Blink = (_DEVICE_OBJECT *)Flink[-1].Blink[2].Blink;
      v9 = *((_QWORD *)v7 + 23);
      *(_BYTE *)v9 = 15;
      *((_QWORD *)v7 + 3) = &v10;
      *(_DWORD *)(v9 + 8) = 0;
      *(_DWORD *)(v9 + 16) = 24;
      *(_DWORD *)(v9 + 24) = 7733288;
      IoForwardIrpSynchronously(Blink, v7);
    }
  }
}
