/*
 * XREFs of sub_1C00046D0 @ 0x1C00046D0
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C00027C0 @ 0x1C00027C0 (sub_1C00027C0.c)
 *     sub_1C0004BA0 @ 0x1C0004BA0 (sub_1C0004BA0.c)
 *     sub_1C00065E0 @ 0x1C00065E0 (sub_1C00065E0.c)
 *     sub_1C000D740 @ 0x1C000D740 (sub_1C000D740.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0014444 @ 0x1C0014444 (sub_1C0014444.c)
 *     sub_1C0014CF8 @ 0x1C0014CF8 (sub_1C0014CF8.c)
 *     sub_1C001A660 @ 0x1C001A660 (sub_1C001A660.c)
 */

__int64 __fastcall sub_1C00046D0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbp
  char v8; // r14
  int v9; // r9d
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  POWER_STATE v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // edx
  int Context; // [rsp+20h] [rbp-58h]

  v3 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 9, 25, (__int64)&unk_1C001E168);
  }
  v5 = *(_QWORD *)(v3 + 184);
  v6 = a1 + 32;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = *(_BYTE *)(v5 + 1);
  if ( !v8 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      goto LABEL_16;
    v9 = 28;
    goto LABEL_15;
  }
  if ( (unsigned __int8)(v8 - 2) <= 1u )
  {
    if ( *(_DWORD *)(v5 + 16) )
    {
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_16;
      v9 = 27;
    }
    else
    {
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_16;
      v9 = 26;
    }
LABEL_15:
    sub_1C0004BA0(
      *(_QWORD *)(v7 + 632),
      a2,
      a3,
      v9,
      Context,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      v3);
    goto LABEL_16;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(a2) = 3;
    sub_1C00027C0(
      *(_QWORD *)(v7 + 632),
      a2,
      9,
      29,
      (__int64)&unk_1C001E168,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      v3,
      22,
      *(_BYTE *)(v5 + 1));
  }
LABEL_16:
  if ( (unsigned int)(*(_DWORD *)(v6 + 4) - 3) > 2 )
  {
    if ( v8 )
    {
      if ( (unsigned __int8)(v8 - 2) <= 1u )
      {
        v10 = 0;
        goto LABEL_49;
      }
      goto LABEL_21;
    }
    v10 = -1073741101;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(a2) = 4;
      sub_1C000D740(
        *(_QWORD *)(v7 + 632),
        a2,
        9,
        33,
        (__int64)&unk_1C001E168,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48));
    }
  }
  else
  {
    if ( v8 )
    {
      switch ( v8 )
      {
        case 1:
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            LOBYTE(a2) = 2;
            sub_1C00065E0(
              *(_QWORD *)(v7 + 632),
              a2,
              9,
              32,
              (__int64)&unk_1C001E168,
              *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
              *(_DWORD *)(v6 + 8),
              *(_QWORD *)(v6 + 48),
              v3);
            v10 = *(_DWORD *)(v3 + 48);
            goto LABEL_49;
          }
          goto LABEL_21;
        case 2:
          PoSetPowerState(*(PDEVICE_OBJECT *)(v6 + 48), *(POWER_STATE_TYPE *)(v5 + 16), *(POWER_STATE *)(v5 + 24));
          v12 = *(_DWORD *)(v5 + 16);
          if ( !v12 )
          {
            v14 = *(_DWORD *)(v5 + 24);
            *(_DWORD *)(v6 + 72) = v14;
            v15.SystemState = PowerSystemWorking;
            if ( v14 != 1 )
              v15.SystemState = PowerSystemSleeping3;
            if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
            {
              v16 = *(_QWORD *)(v6 + 64);
              v17 = *(_QWORD *)(v16 + 32);
              LOBYTE(v16) = 5;
              sub_1C000D830(
                *(_QWORD *)(v7 + 632),
                v16,
                9,
                30,
                (__int64)&unk_1C001E168,
                v17,
                *(_DWORD *)(v6 + 8),
                *(_QWORD *)(v6 + 48),
                LOBYTE(v15.SystemState) - 1);
            }
            *(_BYTE *)(*(_QWORD *)(v3 + 184) + 3LL) |= 1u;
            PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v6 + 48), 2u, v15, CompletionFunction, (PVOID)v3, 0LL);
            v10 = 259;
            goto LABEL_53;
          }
          if ( v12 != 1 )
          {
            v10 = *(_DWORD *)(v3 + 48);
            goto LABEL_49;
          }
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
          {
            LOBYTE(v11) = 5;
            sub_1C0014444(
              *(_QWORD *)(v7 + 632),
              v11,
              9,
              31,
              (__int64)&unk_1C001E168,
              *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
              *(_DWORD *)(v6 + 8),
              *(_QWORD *)(v6 + 48),
              *(_DWORD *)(v5 + 24) - 1);
          }
          v13 = *(_DWORD *)(v5 + 24);
          if ( v13 != 1 && (unsigned int)(v13 - 2) > 2 )
            goto LABEL_21;
          *(_DWORD *)(v6 + 76) = v13;
          break;
        case 3:
          break;
        default:
LABEL_21:
          v10 = *(_DWORD *)(v3 + 48);
          goto LABEL_49;
      }
      v10 = 0;
      goto LABEL_49;
    }
    if ( *(_DWORD *)(v7 + 320) <= *(_DWORD *)(v7 + 300) )
    {
      v10 = sub_1C001A660(v7 + 32, v6, v3);
      if ( v10 == 259 )
        goto LABEL_53;
    }
    else
    {
      v10 = -1073741101;
    }
  }
LABEL_49:
  PoStartNextPowerIrp((PIRP)v3);
  *(_DWORD *)(v3 + 48) = v10;
  IofCompleteRequest((PIRP)v3, 0);
  if ( (int)(v10 + 0x80000000) >= 0 && v10 != -1073741637 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return v10;
    sub_1C0014CF8(
      *(_QWORD *)(v7 + 632),
      v18,
      9,
      34,
      (__int64)&unk_1C001E168,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      v3,
      22,
      v8,
      v10);
  }
LABEL_53:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v18) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v18, 9, 35, (__int64)&unk_1C001E168);
  }
  return v10;
}
