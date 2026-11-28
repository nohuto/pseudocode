/*
 * XREFs of sub_18022A810 @ 0x18022A810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022A5F4 @ 0x18022A5F4 (sub_18022A5F4.c)
 */

__int64 __fastcall sub_18022A810(__int64 a1)
{
  __int64 result; // rax

  result = sub_18022A5F4(*(_QWORD *)(a1 + 24), **(bool ***)(a1 + 32));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
