/*
 * XREFs of sub_1C00516A0 @ 0x1C00516A0
 * Callers:
 *     sub_1C0051660 @ 0x1C0051660 (sub_1C0051660.c)
 *     sub_1C005F728 @ 0x1C005F728 (sub_1C005F728.c)
 * Callees:
 *     sub_1C000D628 @ 0x1C000D628 (sub_1C000D628.c)
 *     sub_1C005D668 @ 0x1C005D668 (sub_1C005D668.c)
 */

bool __fastcall sub_1C00516A0(__int64 a1, __int64 a2, struct _IO_RESOURCE_DESCRIPTOR *a3, unsigned int a4)
{
  __int64 v4; // rax
  char v5; // si
  char v10; // cl
  char v11; // r9
  char v12; // r8
  UCHAR Type; // al
  USHORT Flags; // ax
  unsigned int v15; // r14d
  UCHAR v16; // cl

  v4 = *(_QWORD *)(a1 + 144);
  v5 = 0;
  if ( !v4 )
    return 1;
  if ( *(_BYTE *)(v4 + 12) == 2 )
    return *(PDRIVER_OBJECT *)(a2 + 8) == DriverObject;
  if ( (*(_DWORD *)(v4 + 916) & 4) == 0 )
    return 1;
  v10 = *(_BYTE *)(v4 + 80);
  v11 = *(_BYTE *)(v4 + 16);
  v12 = *(_BYTE *)(v4 + 48);
  if ( *(PDRIVER_OBJECT *)(a2 + 8) != DriverObject )
    return 0;
  Type = a3->Type;
  if ( Type == 1 )
  {
    if ( v10 || (a3->Flags & 0x180) == 0 )
      goto LABEL_19;
LABEL_18:
    v5 = 1;
    goto LABEL_19;
  }
  if ( ((Type - 3) & 0xFB) == 0 )
  {
    Flags = a3->Flags;
    if ( (Flags & 0xC0) != 0 && (!v11 || (Flags & 4) != 0 && !v12) )
      goto LABEL_18;
  }
LABEL_19:
  v15 = 0;
  if ( !a4 )
    return v5;
  while ( 1 )
  {
    v16 = a3->Type;
    if ( ((v16 - 1) & 0xF9) == 0 && v16 != 5 && sub_1C000D628(a3) )
      break;
LABEL_31:
    ++v15;
    ++a3;
    if ( v15 >= a4 )
      return v5;
  }
  if ( a3->Type == 1 && (unsigned __int8)sub_1C005D668(*(_QWORD *)(a1 + 144) + 696LL, a3) )
    v5 = 1;
  if ( ((a3->Type - 3) & 0xFB) != 0
    || !(unsigned __int8)sub_1C005D668(*(_QWORD *)(a1 + 144) + 656LL, a3)
    && ((a3->Flags & 4) == 0 || !(unsigned __int8)sub_1C005D668(*(_QWORD *)(a1 + 144) + 676LL, a3)) )
  {
    if ( v5 )
      return v5;
    goto LABEL_31;
  }
  return 1;
}
