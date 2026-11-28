/*
 * XREFs of sub_1C0002DD0 @ 0x1C0002DD0
 * Callers:
 *     sub_1C0001D60 @ 0x1C0001D60 (sub_1C0001D60.c)
 * Callees:
 *     sub_1C0002100 @ 0x1C0002100 (sub_1C0002100.c)
 *     sub_1C0002FB8 @ 0x1C0002FB8 (sub_1C0002FB8.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     sub_1C000EEA8 @ 0x1C000EEA8 (sub_1C000EEA8.c)
 *     sub_1C000F0E8 @ 0x1C000F0E8 (sub_1C000F0E8.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C001B3CC @ 0x1C001B3CC (sub_1C001B3CC.c)
 *     sub_1C001B690 @ 0x1C001B690 (sub_1C001B690.c)
 *     sub_1C001BB90 @ 0x1C001BB90 (sub_1C001BB90.c)
 *     sub_1C001BE04 @ 0x1C001BE04 (sub_1C001BE04.c)
 *     sub_1C001BF1C @ 0x1C001BF1C (sub_1C001BF1C.c)
 */

void __fastcall sub_1C0002DD0(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _IRP *v3; // r14
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // r8
  char v8; // di
  int v9; // ebx
  __int64 v10; // rdx
  KIRQL v11; // si
  int v12; // r8d
  int v13; // ebx
  int v14; // r8d
  int v15; // r9d
  int v16; // edx
  int v17; // ebx
  int v18; // r8d
  __int64 v19; // [rsp+B0h] [rbp+Fh] BYREF
  _IRP *v20; // [rsp+B8h] [rbp+17h]
  __int64 v21; // [rsp+C0h] [rbp+1Fh] BYREF
  int v22; // [rsp+C8h] [rbp+27h]
  __int16 v23; // [rsp+CCh] [rbp+2Bh]

  v2 = *(int *)(a2 + 1096);
  v3 = *(_IRP **)(a2 + 1128);
  v19 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  v20 = v3;
  v5 = 10 * dword_1C002AFF0[4 * v2 - 4];
  v6 = KeQueryInterruptTimePrecise(&v19);
  v7 = *(_QWORD *)(a2 + 1360);
  if ( v7 && v6 - v7 < (unsigned __int64)v5 && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C001BF1C(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), *(_DWORD *)(a2 + 32) & 0x1F, v7, v6);
  v8 = 0;
  v9 = sub_1C0007FC0(*(_QWORD *)(a2 + 144), *(unsigned int *)(a2 + 32), &v21);
  if ( v9 < 0 || !(unsigned __int8)sub_1C000AEF0(a2, &v21) )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      sub_1C001BB90(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int16)v22, BYTE4(v21), WORD1(v21));
      v3 = v20;
    }
    v9 = -1073741810;
    if ( *(_DWORD *)(a2 + 1096) != 1 )
      sub_1C0005C00(*(_QWORD *)(a2 + 144), 1LL);
    if ( (*(_QWORD *)(a2 + 1400) & 0x8000000000LL) == 0 )
      goto LABEL_38;
    sub_1C000F0E8(a2, 0LL);
    v8 = 1;
  }
  if ( v9 < 0 )
  {
LABEL_37:
    if ( v8 )
    {
LABEL_12:
      *(_QWORD *)(a2 + 1128) = 0LL;
      *((_DWORD *)v3 + 12) = v9;
      IofCompleteRequest(v3, 0);
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 1400), 0xFFFFFFFFFFFFDFFFuLL);
      if ( (unsigned int)(v2 - 2) <= 1 )
        sub_1C0005C00(*(_QWORD *)(a2 + 144), 2LL);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 160), 0LL, 0x20u);
      return;
    }
LABEL_38:
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 280LL), BusRelations);
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(a2 + 1400) & 0x2000LL) != 0 )
  {
    sub_1C001B3CC(a2);
    if ( (*(_QWORD *)(a2 + 1424) & 0x8000000000000LL) != 0 && (unsigned int)sub_1C001B690(a2) == -1073741608 )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        v13 = *(_DWORD *)(a2 + 32);
        KeQueryInterruptTimePrecise(&v19);
        sub_1C001BE04(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v13 >> 5, v14, 18);
      }
      if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -100000LL, 0LL, 0LL)
        && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        v15 = 19;
LABEL_31:
        v16 = *(_DWORD *)(a2 + 32) & 0x1F;
        LOBYTE(v16) = 2;
        sub_1C000EEA8(
          *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
          v16,
          6,
          v15,
          (__int64)&unk_1C0029B28,
          a2,
          *(_BYTE *)(a2 + 32) & 0x1F,
          (*(_DWORD *)(a2 + 32) >> 5) & 7);
        return;
      }
      return;
    }
  }
  v9 = sub_1C0002FB8(a2);
  if ( v9 != -1073741608 )
  {
    *(_QWORD *)(a2 + 1368) = MEMORY[0xFFFFF78000000008];
    if ( v9 >= 0 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1384));
      if ( *(_QWORD *)(a2 + 1136) )
        sub_1C0002100(a2, v10, v12);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1384), v11);
      goto LABEL_12;
    }
    goto LABEL_37;
  }
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    v17 = *(_DWORD *)(a2 + 32);
    KeQueryInterruptTimePrecise(&v19);
    sub_1C001BE04(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v17 >> 5, v18, 20);
  }
  if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -10 * *(_DWORD *)(a2 + 1108), 0LL, 0LL)
    && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    v15 = 21;
    goto LABEL_31;
  }
}
