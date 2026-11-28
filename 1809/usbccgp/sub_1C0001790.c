/*
 * XREFs of sub_1C0001790 @ 0x1C0001790
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 *     sub_1C00122EC @ 0x1C00122EC (sub_1C00122EC.c)
 */

__int64 __fastcall sub_1C0001790(char *PeekContext, _IRP *Irp)
{
  __int64 v2; // r15
  __int64 v3; // r14
  int v5; // ecx
  unsigned int v6; // edi
  _IRP *v7; // rsi
  int v8; // ebp
  int v9; // eax
  __int64 v10; // rax
  int v13; // ebp
  int v14; // ebp
  int v15; // ebp
  int v16; // ebp
  int v17; // edx
  int v18; // r9d
  int v19; // eax
  __int64 v20; // rax
  _DEVICE_OBJECT *v21; // rcx

  v2 = *((_QWORD *)Irp + 23);
  v3 = *((_QWORD *)PeekContext + 29);
  v5 = *((_DWORD *)PeekContext + 5);
  v6 = 0;
  v7 = Irp;
  v8 = *(_DWORD *)(v2 + 24);
  if ( v5 == 2 || v5 == 9 )
  {
    v5 = *((_DWORD *)PeekContext + 4);
    if ( v5 == 1 )
    {
      v9 = *(_DWORD *)(v3 + 4);
      if ( v9 != 1 )
      {
        LOBYTE(Irp) = 2;
        sub_1C0005870(
          *((_QWORD *)PeekContext + 49),
          (_DWORD)Irp,
          8,
          39,
          (__int64)&unk_1C00154B8,
          *((_QWORD *)PeekContext + 28),
          v9);
      }
      goto LABEL_5;
    }
    v6 = -1073741101;
    v17 = 38;
  }
  else
  {
    v6 = -1073741436;
    v17 = 37;
  }
  v18 = (unsigned __int16)v17;
  LOBYTE(v17) = 2;
  sub_1C0005870(*((_QWORD *)PeekContext + 49), v17, 8, v18, (__int64)&unk_1C00154B8, *((_QWORD *)PeekContext + 28), v5);
  v19 = *(_DWORD *)(v2 + 24);
  if ( v19 != 2228227 )
  {
    if ( v19 == 4788299 )
      goto LABEL_5;
LABEL_23:
    sub_1C0003E80(v3, v6, v7);
    return v6;
  }
  v20 = *(_QWORD *)(v2 + 8);
  if ( !v20 || *(_WORD *)(v20 + 2) != 54 )
    goto LABEL_23;
LABEL_5:
  v10 = *((_QWORD *)PeekContext + 47);
  if ( v10 && v8 != 2228263 )
    *(_QWORD *)(v2 + 32) = v10;
  if ( v8 == 2228227 )
    return (unsigned int)sub_1C0001880(PeekContext, v7);
  v13 = v8 - 2228231;
  if ( !v13 )
    goto LABEL_27;
  v14 = v13 - 12;
  if ( v14 )
  {
    v15 = v14 - 12;
    if ( !v15 )
    {
      if ( *(_BYTE *)(v3 + 1376) == 1 )
      {
        v21 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
        PeekContext[407] = 1;
        IoInvalidateDeviceState(v21);
        sub_1C00122EC(*(struct _DRIVER_OBJECT **)(v3 + 16));
        v6 = -1073741823;
        sub_1C0003E80(v3, 3221225473LL, v7);
        return v6;
      }
LABEL_38:
      LOBYTE(Irp) = 4;
      sub_1C0005520(
        *((_QWORD *)PeekContext + 49),
        (_DWORD)Irp,
        2,
        41,
        (__int64)&unk_1C00154B8,
        *((_QWORD *)PeekContext + 28));
      return (unsigned int)sub_1C0005950(v3, *(_QWORD *)(v3 + 32), v7);
    }
    v16 = v15 - 8;
    if ( !v16 )
      return (unsigned int)sub_1C0006AB0(PeekContext, v7);
    if ( v16 == 3980 )
    {
LABEL_27:
      if ( *(_BYTE *)(v3 + 1376) == 1 )
      {
        if ( !*(_BYTE *)(v3 + 604) && PeekContext[405] == 1 )
        {
          LOBYTE(Irp) = 4;
          sub_1C0005520(
            *((_QWORD *)PeekContext + 49),
            (_DWORD)Irp,
            2,
            40,
            (__int64)&unk_1C00154B8,
            *((_QWORD *)PeekContext + 28));
          *(_WORD *)(PeekContext + 405) = 0;
          sub_1C0003E80(v3, v6, v7);
          return v6;
        }
        PeekContext[406] = 1;
      }
      goto LABEL_38;
    }
    return (unsigned int)sub_1C0005950(v3, *(_QWORD *)(v3 + 40), v7);
  }
  if ( PeekContext[404] != 1 || PeekContext[405] != 1 )
    return (unsigned int)sub_1C0005950(v3, *(_QWORD *)(v3 + 40), v7);
  **(_DWORD **)(v2 + 8) = 3;
  sub_1C0003E80(v3, 0LL, v7);
  return 0LL;
}
