/*
 * XREFs of ExpressBridgeGetLinkState @ 0x1C001DEF0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A5B0 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeGetLinkState(__int64 a1)
{
  __int64 v1; // rbx
  bool result; // al

  v1 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 928LL);
  result = 0;
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) == 0 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
      (unsigned __int8 *)(v1 + 1712),
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 925LL) + 18,
      2u);
    if ( (*(_WORD *)(v1 + 1712) & 0x2000) != 0 )
      return 1;
  }
  return result;
}
