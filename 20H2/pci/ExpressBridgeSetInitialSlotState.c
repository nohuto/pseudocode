/*
 * XREFs of ExpressBridgeSetInitialSlotState @ 0x1C0062220
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C003EF38 (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A5B0 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeSetInitialSlotState(__int64 a1, _BYTE *a2)
{
  int v3; // edi
  int *v5; // rcx
  unsigned __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0;
  v7 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v8,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 24,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
    2u);
  if ( !a2[210] || (v7 & 0x20) == 0 )
  {
    v5 = (int *)(a2 + 8);
    if ( a2[209] )
    {
      if ( (v8 & 0x400) == 0 )
      {
        v3 = 7;
        goto LABEL_11;
      }
      if ( a2[208] )
      {
        v3 = (v7 >> 6) & 1;
        goto LABEL_11;
      }
    }
    else
    {
      v3 = 7;
      if ( (v7 & 0x40) != 0 )
        goto LABEL_11;
    }
    v3 = 1;
    goto LABEL_11;
  }
  v5 = (int *)(a2 + 8);
LABEL_11:
  *v5 = v3;
  return 0LL;
}
