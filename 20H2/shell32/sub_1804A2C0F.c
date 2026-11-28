/*
 * XREFs of sub_1804A2C0F @ 0x1804A2C0F
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803DBEF0 @ 0x1803DBEF0 (sub_1803DBEF0.c)
 */

__int64 __fastcall sub_1804A2C0F(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return sub_1803DBEF0(*(__int64 **)(a2 + 96));
  }
  return result;
}
