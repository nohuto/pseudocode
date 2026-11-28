/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands @ 0x1C0017EB0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 */

char __fastcall ExpressBridgeExecuteHotPlugCommands(__int64 a1, int a2, __int64 a3)
{
  bool v6; // di
  __int64 *v7; // r9
  __int64 v8; // r14
  __int64 v9; // r12
  __int16 v10; // ax
  char v11; // bl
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
  struct _IO_WORKITEM *v26; // r15
  __int16 v27; // [rsp+70h] [rbp+8h] BYREF
  __int16 v28; // [rsp+78h] [rbp+10h] BYREF

  v6 = 1;
  v7 = **(__int64 ***)(a1 + 16);
  v8 = v7[84];
  v9 = *v7;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
    &v27,
    *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
    2u);
  v28 = v27;
  v10 = v27;
  if ( a2 == 1 )
    goto LABEL_35;
  v11 = 0;
  switch ( a2 )
  {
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
        v10 = v27 & 0xFF3F | 0x40;
LABEL_30:
        v28 = v10;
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
      v10 = v23 | v22;
      goto LABEL_30;
    case 4:
      if ( (a3 & 1) != 0 )
        v12 = v27 | 8;
      else
        v12 = v27 & 0xFFF7;
      v13 = v12 & 0xFFFB;
      v14 = v12 | 4;
      if ( (a3 & 2) == 0 )
        v14 = v13;
      v15 = v14;
      v16 = v14 | 1;
      v17 = v15 & 0xFFFE;
      if ( (a3 & 4) == 0 )
        v16 = v17;
      v18 = v16 & 0xEFFF;
      v19 = v16 | 0x1000;
      if ( (a3 & 8) == 0 )
        v19 = v18;
      v20 = v19;
      v10 = v19 | 2;
      v21 = v20 & 0xFFFD;
      if ( (a3 & 0x10) == 0 )
        v10 = v21;
      v6 = (_BYTE)a3 != 0;
      goto LABEL_30;
    case 5:
LABEL_35:
      v26 = *(struct _IO_WORKITEM **)(v8 + 1280);
      *(_QWORD *)(v8 + 1288) = a1;
      *(_DWORD *)(v8 + 1296) = a2;
      *(_QWORD *)(v8 + 1304) = a3;
      if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 24), 0LL, File, 1u, 0x20u) < 0 )
        return 0;
      IoQueueWorkItem(v26, ExpressBridgeExecuteHotPlugCommandsWorker, DelayedWorkQueue, (PVOID)(v8 + 1288));
      return 1;
  }
  v6 = 0;
LABEL_31:
  v24 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL);
  if ( v10 != v27 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v8 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
      (__int64)&v28,
      *(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 669LL) + 24,
      2);
    if ( !v24 )
      return v6;
  }
  return v11;
}
