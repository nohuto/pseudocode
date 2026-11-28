/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands @ 0x1C0018650
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 */

char __fastcall ExpressBridgeExecuteHotPlugCommands(__int64 a1, int a2, _LIST_ENTRY *a3)
{
  struct _IO_REMOVE_LOCK ***v3; // rax
  char v4; // bl
  bool v8; // di
  struct _IO_REMOVE_LOCK *v9; // r14
  struct _IO_REMOVE_LOCK *v10; // r12
  __int16 v11; // ax
  __int16 v12; // ax
  __int16 v13; // dx
  __int16 v14; // ax
  __int16 v15; // dx
  __int16 v16; // ax
  __int16 v17; // dx
  __int16 v18; // dx
  __int16 v19; // ax
  __int16 v20; // dx
  __int16 v21; // dx
  __int16 v22; // ax
  __int16 v23; // dx
  char v24; // si
  struct _IO_WORKITEM *Blink; // rbp
  __int16 v27; // [rsp+70h] [rbp+8h] BYREF
  __int16 v28; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(struct _IO_REMOVE_LOCK ****)(a1 + 16);
  v4 = 0;
  v27 = 0;
  v8 = 1;
  v9 = (*v3)[116];
  v10 = **v3;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 104LL),
    *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
    &v27,
    *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 925LL) + 24,
    2u);
  v28 = v27;
  v11 = v27;
  switch ( a2 )
  {
    case 1:
      goto LABEL_35;
    case 2:
      v22 = v27;
      if ( (_DWORD)a3 == 2 )
      {
        v22 = v27 & 0xFDFF;
        v23 = 256;
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v22 = v27 & 0xFEFF;
        v23 = 512;
      }
      else
      {
        v23 = 768;
      }
      goto LABEL_29;
    case 3:
      v22 = v27;
      if ( (_DWORD)a3 == 2 )
      {
        v11 = v27 & 0xFF3F | 0x40;
LABEL_30:
        v28 = v11;
        goto LABEL_31;
      }
      if ( (_DWORD)a3 == 1 )
      {
        v22 = v27 & 0xFFBF;
        v23 = 128;
      }
      else
      {
        v23 = 192;
      }
LABEL_29:
      v11 = v23 | v22;
      goto LABEL_30;
    case 4:
      if ( ((unsigned __int8)a3 & 1) != 0 )
        v12 = v27 | 8;
      else
        v12 = v27 & 0xFFF7;
      v13 = v12 & 0xFFFB;
      v14 = v12 | 4;
      if ( ((unsigned __int8)a3 & 2) == 0 )
        v14 = v13;
      v15 = v14;
      v16 = v14 | 1;
      v17 = v15 & 0xFFFE;
      if ( ((unsigned __int8)a3 & 4) == 0 )
        v16 = v17;
      v18 = v16 & 0xEFFF;
      v19 = v16 | 0x1000;
      if ( ((unsigned __int8)a3 & 8) == 0 )
        v19 = v18;
      v20 = v19;
      v11 = v19 | 2;
      v21 = v20 & 0xFFFD;
      if ( ((unsigned __int8)a3 & 0x10) == 0 )
        v11 = v21;
      v8 = (_BYTE)a3 != 0;
      goto LABEL_30;
    case 5:
LABEL_35:
      Blink = (struct _IO_WORKITEM *)v9[40].Common.RemoveEvent.Header.WaitListHead.Blink;
      *(_QWORD *)&v9[41].Common.Removed = a1;
      v9[41].Common.RemoveEvent.Header.LockNV = a2;
      v9[41].Common.RemoveEvent.Header.WaitListHead.Flink = a3;
      if ( IoAcquireRemoveLockEx(v10 + 1, 0LL, File, 1u, 0x20u) < 0 )
        return 0;
      IoQueueWorkItem(Blink, ExpressBridgeExecuteHotPlugCommandsWorker, DelayedWorkQueue, &v9[41]);
      return 1;
  }
  v8 = 0;
LABEL_31:
  v24 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL);
  if ( v11 != v27 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 104LL),
      *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
      (__int64)&v28,
      *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 925LL) + 24,
      2);
    if ( !v24 )
      return v8;
  }
  return v4;
}
