/*
 * XREFs of WfpQueueHashV4Header @ 0x1C0157934
 * Callers:
 *     GetQueueIndexFromNblFwd @ 0x1C0156E38 (GetQueueIndexFromNblFwd.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00A67A8 (WfpUpdateHash.c)
 *     ArePortsPresent @ 0x1C0156E1C (ArePortsPresent.c)
 */

__int64 __fastcall WfpQueueHashV4Header(_BYTE *a1, unsigned __int8 *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // r10
  _QWORD *v6; // r8
  __int64 v7; // r10
  __int16 v8; // r8
  _QWORD *v9; // r11

  result = 4 * (*a1 & 0xFu);
  if ( (_DWORD)result == 20 )
  {
    WfpUpdateHash(a1 + 12, 4u, a3);
    result = WfpUpdateHash((unsigned __int8 *)(v5 + 16), 4u, v6);
    v8 = *(_WORD *)(v7 + 6);
    if ( (v8 & 0x20) == 0 )
    {
      result = 0x1FFFLL;
      if ( (__ROR2__(v8 & 0xFF1F, 8) & 0x1FFF) == 0 )
      {
        result = ArePortsPresent(*(unsigned __int8 *)(v7 + 9));
        if ( (_DWORD)result )
          return WfpUpdateHash(a2, 4u, v9);
      }
    }
  }
  return result;
}
