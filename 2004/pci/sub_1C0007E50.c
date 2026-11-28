/*
 * XREFs of sub_1C0007E50 @ 0x1C0007E50
 * Callers:
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     sub_1C000EEA8 @ 0x1C000EEA8 (sub_1C000EEA8.c)
 *     sub_1C0019C84 @ 0x1C0019C84 (sub_1C0019C84.c)
 */

char __fastcall sub_1C0007E50(__int64 a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 v6; // rsi
  int v8; // ebx
  unsigned int v9; // eax
  int v11; // edx
  int v12; // ebx
  int v13; // r9d

  v6 = a2;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
  {
    v11 = *a4 & 0x1F;
    LOBYTE(v11) = 5;
    sub_1C000EEA8(*(_QWORD *)(a1 + 864), v11, 2, 21, (__int64)&unk_1C002A210, v6, *(_BYTE *)a4 & 0x1F, (*a4 >> 5) & 7);
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !v6 || (*(_DWORD *)(v6 + 1400) & 0x400000LL) == 0 )
  {
    v8 = (*a4 >> 5) & 7;
    if ( v6 )
    {
      if ( !v8 && (*(_DWORD *)(v6 + 1400) & 0x800000LL) == 0 && (*(_DWORD *)(v6 + 1424) & 0x100LL) == 0 )
        goto LABEL_8;
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
        goto LABEL_16;
      v13 = 24;
    }
    else
    {
      if ( !v8 )
      {
LABEL_8:
        if ( (*(_DWORD *)(a1 + 736) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
          return 0;
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
LABEL_11:
        v9 = *a4 & 0xFFFFFF1F;
LABEL_12:
        *a4 = (32 * v8) | v9;
        return 1;
      }
      v8 = ((_BYTE)v8 + 1) & 7;
      if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
      {
LABEL_16:
        if ( v8 )
          goto LABEL_11;
        goto LABEL_8;
      }
      v13 = 23;
    }
    LOBYTE(a2) = 5;
    sub_1C0019C84(*(_QWORD *)(a1 + 864), a2, 2, v13, (__int64)&unk_1C002A210, v8);
    goto LABEL_16;
  }
  v12 = *(_DWORD *)(*(_QWORD *)(v6 + 200) + 260LL);
  if ( v12 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
    {
      LOBYTE(a2) = 5;
      sub_1C0019C84(*(_QWORD *)(a1 + 864), a2, 2, 22, (__int64)&unk_1C002A210, v12);
    }
    v9 = (unsigned __int8)v12 >> 3;
    v8 = v12 & 7;
    goto LABEL_12;
  }
  return 0;
}
