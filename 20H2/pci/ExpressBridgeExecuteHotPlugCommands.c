/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands @ 0x1C001D930
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A5B0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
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
  __int16 v22; // dx
  char v23; // si
  struct _IO_WORKITEM *v25; // rbp
  __int16 v26; // [rsp+70h] [rbp+8h] BYREF
  __int16 v27; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(struct _IO_REMOVE_LOCK ****)(a1 + 16);
  v4 = 0;
  v26 = 0;
  v8 = 1;
  v9 = (*v3)[116];
  v10 = **v3;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 104LL),
    *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
    (unsigned __int8 *)&v26,
    *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 925LL) + 24,
    2u);
  v27 = v26;
  v11 = v26;
  switch ( a2 )
  {
    case 1:
      goto LABEL_35;
    case 2:
      if ( (_DWORD)a3 == 2 )
      {
        v11 = v26 & 0xFDFF;
        v22 = 256;
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v11 = v26 & 0xFEFF;
        v22 = 512;
      }
      else
      {
        v22 = 768;
      }
      goto LABEL_29;
    case 3:
      if ( (_DWORD)a3 == 2 )
      {
        v11 = v26 & 0xFF3F | 0x40;
LABEL_30:
        v27 = v11;
        goto LABEL_31;
      }
      if ( (_DWORD)a3 == 1 )
      {
        v11 = v26 & 0xFFBF;
        v22 = 128;
      }
      else
      {
        v22 = 192;
      }
LABEL_29:
      v11 |= v22;
      goto LABEL_30;
    case 4:
      if ( ((unsigned __int8)a3 & 1) != 0 )
        v12 = v26 | 8;
      else
        v12 = v26 & 0xFFF7;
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
      v25 = *(struct _IO_WORKITEM **)&v9[52].Common.Removed;
      *(_QWORD *)&v9[52].Common.RemoveEvent.Header.Lock = a1;
      LODWORD(v9[52].Common.RemoveEvent.Header.WaitListHead.Flink) = a2;
      v9[52].Common.RemoveEvent.Header.WaitListHead.Blink = a3;
      if ( IoAcquireRemoveLockEx(v10 + 1, 0LL, File, 1u, 0x20u) < 0 )
        return 0;
      IoQueueWorkItem(v25, ExpressBridgeExecuteHotPlugCommandsWorker, DelayedWorkQueue, &v9[52].Common.RemoveEvent);
      return 1;
  }
  v8 = 0;
LABEL_31:
  v23 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL);
  if ( v11 != v26 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 104LL),
      *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
      (unsigned __int8 *)&v27,
      *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 925LL) + 24,
      2u);
    if ( !v23 )
      return v8;
  }
  return v4;
}
