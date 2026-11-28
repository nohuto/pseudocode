/*
 * XREFs of sub_1C0005020 @ 0x1C0005020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C0009030 @ 0x1C0009030 (sub_1C0009030.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C0005020(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rbp
  __int64 v6; // rsi
  char v7; // al
  int v8; // ecx
  __int64 v9; // rax
  int v10; // ecx

  v3 = *(_DWORD *)(a2 + 48);
  v5 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 9, 54, (__int64)&unk_1C001E168);
  }
  if ( *(_BYTE *)(v5 + 65) )
    *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
  if ( *(_BYTE *)(a3 + 24) )
    a3 = *(_QWORD *)(a3 + 96);
  v6 = *(_QWORD *)(v5 + 184);
  v7 = *(_BYTE *)(v6 + 1);
  if ( !v7 )
  {
    if ( v3 >= 0 && PoGetSystemWake((PIRP)v5) )
      *(_BYTE *)(a3 + 340) = 1;
    v3 = -1073741802;
    if ( _InterlockedExchange((volatile __int32 *)(a3 + 336), 7) == 4 )
      v3 = 0;
    goto LABEL_40;
  }
  if ( v3 < 0 )
  {
    if ( v7 == 2 && *(_DWORD *)(v6 + 16) == 1 && *(_DWORD *)(v6 + 24) == 1 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 600), (PVOID)v5, 0x20u);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        if ( *((_WORD *)off_1C0024008 + 36) )
        {
          LOBYTE(a2) = 5;
          sub_1C000C1A0(*(_QWORD *)(a3 + 632), a2, 9, 56, (__int64)&unk_1C001E168, *(_QWORD *)(a3 + 32));
        }
      }
    }
    if ( v3 != -1073741536 )
    {
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        return (unsigned int)v3;
      LOBYTE(a2) = 3;
      sub_1C0008F20(
        *(_QWORD *)(a3 + 632),
        a2,
        9,
        57,
        (__int64)&unk_1C001E168,
        *(_QWORD *)(a3 + 32),
        v5,
        *(_BYTE *)(v6 + 1),
        *(_DWORD *)(v5 + 48));
    }
    goto LABEL_40;
  }
  if ( v7 != 2 )
    goto LABEL_40;
  v8 = *(_DWORD *)(v6 + 16);
  if ( !v8 )
  {
    v10 = *(_DWORD *)(v6 + 24);
    *(_DWORD *)(a3 + 320) = v10;
    if ( v10 != 1 || *(_BYTE *)(*(_QWORD *)(a3 + 40) + 297LL) )
    {
      v3 = -1073741802;
      *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
      *(_QWORD *)(a3 + 464) = v5;
      sub_1C000AF70((PVOID)(a3 + 664));
    }
    else
    {
      *(_QWORD *)(a3 + 464) = MmBadPointer;
      PoStartNextPowerIrp((PIRP)v5);
      v3 = 0;
      sub_1C000AF70((PVOID)(a3 + 664));
    }
    goto LABEL_40;
  }
  if ( v8 != 1 || *(_DWORD *)(v6 + 24) != 1 )
  {
LABEL_40:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(a2) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 9, 58, (__int64)&unk_1C001E168);
    }
    return (unsigned int)v3;
  }
  if ( *(_DWORD *)(a3 + 324) != 1 )
  {
    v9 = *(_QWORD *)(a3 + 40);
    *(_DWORD *)(a3 + 324) = 1;
    if ( !*(_BYTE *)(v9 + 296) && !*(_BYTE *)(a3 + 372) )
      sub_1C0009030(a3 + 32);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 600), (PVOID)v5, 0x20u);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(a2) = 5;
      sub_1C000C1A0(*(_QWORD *)(a3 + 632), a2, 9, 55, (__int64)&unk_1C001E168, *(_QWORD *)(a3 + 32));
    }
    goto LABEL_40;
  }
  return (unsigned int)v3;
}
