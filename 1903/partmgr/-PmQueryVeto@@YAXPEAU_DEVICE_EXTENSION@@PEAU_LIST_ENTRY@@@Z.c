/*
 * XREFs of ?PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C000F1A0
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FD0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmQueryVeto(struct _DEVICE_EXTENSION *a1, struct _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *Flink; // rdi
  _IRP *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  _DEVICE_OBJECT *Blink; // rcx
  __int64 v9; // rax
  KIRQL v10; // al
  char *v11; // rdx
  KIRQL v12; // r8
  __int64 *v13; // rcx
  char *v14; // rax
  __int64 *v15; // rdx
  __int64 *v16; // rax
  __int64 *v17; // [rsp+20h] [rbp-30h] BYREF
  char *v18; // [rsp+28h] [rbp-28h]
  _LIST_ENTRY *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 i; // [rsp+40h] [rbp-10h]

  Flink = a2->Flink;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  for ( i = 0LL; Flink != a2; Flink = Flink->Flink )
  {
    if ( Flink[-1].Blink )
    {
      v5 = (_IRP *)*((_QWORD *)a1 + 105);
      v19 = Flink[-7].Flink;
      v20 = *((_QWORD *)a1 + 3);
      IoReuseIrp(v5, -1073741637);
      v6 = *((_QWORD *)a1 + 105);
      --*(_BYTE *)(v6 + 67);
      *(_QWORD *)(v6 + 184) -= 72LL;
      v7 = *((_QWORD *)a1 + 105);
      Blink = (_DEVICE_OBJECT *)Flink[-1].Blink[2].Blink;
      v9 = *(_QWORD *)(v7 + 184);
      *(_BYTE *)v9 = 15;
      *(_QWORD *)(v7 + 24) = &v19;
      *(_DWORD *)(v9 + 8) = 1;
      *(_DWORD *)(v9 + 16) = 24;
      *(_DWORD *)(v9 + 24) = 7733304;
      IoForwardIrpSynchronously(Blink, (PIRP)v7);
      if ( *(int *)(v7 + 48) >= 0 )
      {
        if ( (_BYTE)v19 )
          break;
      }
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v11 = (char *)a1 + 672;
  v12 = v10;
  v13 = (__int64 *)*((_QWORD *)a1 + 84);
  if ( (struct _DEVICE_EXTENSION *)v13[1] != (struct _DEVICE_EXTENSION *)((char *)a1 + 672)
    || (v18 = (char *)a1 + 672,
        v17 = v13,
        v13[1] = (__int64)&v17,
        *(_QWORD *)v11 = &v17,
        v14 = (char *)*((_QWORD *)a1 + 85),
        v18 != v11)
    || *(char **)v14 != v11 )
  {
LABEL_14:
    __fastfail(3u);
  }
  *(_QWORD *)v14 = &v17;
  *((_QWORD *)a1 + 85) = (char *)a1 + 672;
  *(_QWORD *)v11 = v11;
  v18 = v14;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v12);
  while ( 1 )
  {
    v15 = v17;
    if ( v17 == (__int64 *)&v17 )
      break;
    if ( (__int64 **)v17[1] != &v17 )
      goto LABEL_14;
    v16 = (__int64 *)*v17;
    if ( *(__int64 **)(*v17 + 8) != v17 )
      goto LABEL_14;
    v17 = (__int64 *)*v17;
    v16[1] = (__int64)&v17;
    v15[1] = (__int64)v15;
    *v15 = (__int64)v15;
    *((_DWORD *)v15 - 30) = (_BYTE)v19 != 0 ? 0xC0000001 : 0;
  }
}
