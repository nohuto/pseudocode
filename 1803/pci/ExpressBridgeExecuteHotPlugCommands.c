/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands @ 0x1C0017000
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006ACC (PciWriteSlotConfig.c)
 */

char __fastcall ExpressBridgeExecuteHotPlugCommands(__int64 a1, int a2, __int64 a3)
{
  bool v6; // si
  __int64 *v7; // r9
  __int64 v8; // r14
  __int64 v9; // r13
  __int16 v10; // ax
  char v11; // di
  __int16 v12; // ax
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // dx
  char v18; // bl
  struct _IO_WORKITEM *v20; // rbp
  __int16 v21; // [rsp+70h] [rbp+8h] BYREF
  __int16 v22; // [rsp+78h] [rbp+10h] BYREF

  v6 = 1;
  v7 = **(__int64 ***)(a1 + 16);
  v8 = v7[84];
  v9 = *v7;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
    &v21,
    *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
    2u);
  v22 = v21;
  v10 = v21;
  if ( a2 == 1 )
    goto LABEL_39;
  v11 = 0;
  switch ( a2 )
  {
    case 2:
      v16 = v21;
      if ( (_DWORD)a3 == 2 )
      {
        v16 = v21 & 0xFDFF;
        v17 = 256;
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v16 = v21 & 0xFEFF;
        v17 = 512;
      }
      else
      {
        v17 = 768;
      }
      goto LABEL_33;
    case 3:
      v16 = v21;
      if ( (_DWORD)a3 == 2 )
      {
        v10 = v21 & 0xFF3F | 0x40;
LABEL_34:
        v22 = v10;
        goto LABEL_35;
      }
      if ( (_DWORD)a3 == 1 )
      {
        v16 = v21 & 0xFFBF;
        v17 = 128;
      }
      else
      {
        v17 = 192;
      }
LABEL_33:
      v10 = v17 | v16;
      goto LABEL_34;
    case 4:
      if ( (a3 & 1) != 0 )
        v12 = v21 | 8;
      else
        v12 = v21 & 0xFFF7;
      if ( (a3 & 2) != 0 )
        v13 = v12 | 4;
      else
        v13 = v12 & 0xFFFB;
      if ( (a3 & 4) != 0 )
        v14 = v13 | 1;
      else
        v14 = v13 & 0xFFFE;
      if ( (a3 & 8) != 0 )
        v15 = v14 | 0x1000;
      else
        v15 = v14 & 0xEFFF;
      if ( (a3 & 0x10) != 0 )
        v10 = v15 | 2;
      else
        v10 = v15 & 0xFFFD;
      v6 = (_BYTE)a3 != 0;
      goto LABEL_34;
    case 5:
LABEL_39:
      v20 = *(struct _IO_WORKITEM **)(v8 + 1224);
      *(_QWORD *)(v8 + 1232) = a1;
      *(_DWORD *)(v8 + 1240) = a2;
      *(_QWORD *)(v8 + 1248) = a3;
      if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 24), 0LL, File, 1u, 0x20u) < 0 )
        return 0;
      IoQueueWorkItem(v20, ExpressBridgeExecuteHotPlugCommandsWorker, DelayedWorkQueue, (PVOID)(v8 + 1232));
      return 1;
  }
  v6 = 0;
LABEL_35:
  v18 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL);
  if ( v10 != v21 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (__int64)&v22,
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
      2);
    if ( !v18 )
      return v6;
  }
  return v11;
}
